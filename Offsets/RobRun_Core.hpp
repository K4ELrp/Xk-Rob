#pragma once
// =====================================================================
// Rob Run - core offsets (build 2026-12-10, dump 2026-12-11)
// Fonte: Il2CppDumper c01ns v39.1 | Unity 6000.3.29f1 | metadata v39
// GameAssembly.dll SHA-256: 80104C5DCB0AEA3B26A3293693FF1E042EC40FAB6684F676A5583E7504A53A3B
// global-metadata.dat SHA-256: BB1BCCD89CAE1343471D6C260D0AF025863065A3C7C0B722424AC207AE70518B
// Regen: dotnet Il2CppDumper.dll GameAssembly.dll global-metadata.dat
//        powershell -File gen_offsets.ps1  ->  RobRun_Offsets.hpp (~24 MB, completo)
// Convencao: offset de campo real do dump; RVA relativo a base de GameAssembly.dll.
// Referencias gerenciadas = void*. Campo de enum = base int32_t. PATCH: 2026-12-11.
// =====================================================================
#include <cstdint>

namespace robrun {

namespace build {
    constexpr const char* UNITY_VERSION = "6000.3.29f1";
    constexpr int METADATA_VERSION = 39;
    constexpr uintptr_t CODE_REGISTRATION = 0x1868FC2E0;
    constexpr uintptr_t METADATA_REGISTRATION = 0x1878668B0;
}

struct Vector2 { float x, y; };
struct Vector3 { float x, y, z; };
struct Quaternion { float x, y, z, w; };

namespace models {

// Models.Models.Health (TypeDefIndex 3925)
struct HealthModel {
    void* _health; // 0x10
    void* _isDead; // 0x18
    int32_t _maxAmount; // 0x20
    int32_t _criticalHealth; // 0x24
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x2B5B0B0  public void .ctor(IPrimitiveData<int> health, IPrimitiveModel<bool> isDead, int maxAmount, int criticalHealth) { }
    // RVA 0x4928140  public bool get_IsDead() { }
    // RVA 0x4928240  public void set_IsDead(bool value) { }
    // RVA 0x4928190  public bool get_IsFull() { }
    // RVA 0x49280F0  public bool get_IsCriticalHealth() { }
    // RVA 0x49281E0  public float get_Ratio() { }
    // RVA 0x7EBA30  public int get_MaxAmount() { }
    // RVA 0x49280A0  public int get_Amount() { }
    // RVA 0x4928040  public void SetHealth(int value) { }
    // RVA 0x4927ED0  public void Damage(int damage) { }
    // RVA 0x4927F80  public void Heal(int amount) { }
};
namespace off_HealthModel {
    constexpr ptrdiff_t _health = 0x10;
    constexpr ptrdiff_t _isDead = 0x18;
    constexpr ptrdiff_t _maxAmount = 0x20;
    constexpr ptrdiff_t _criticalHealth = 0x24;
}

// Models.Models.TransformModel (TypeDefIndex 3435)
struct TransformModel {
    void* _x; // 0x10
    void* _y; // 0x18
    void* _z; // 0x20
    void* _rx; // 0x28
    void* _ry; // 0x30
    void* _rz; // 0x38
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x914500  public void .ctor(IPrimitiveData<float> x, IPrimitiveData<float> y, IPrimitiveData<float> z, IPrimitiveData<float> rx...
    // RVA 0x48C24E0  public float get_X() { }
    // RVA 0x48C2530  public float get_Y() { }
    // RVA 0x48C2580  public float get_Z() { }
    // RVA 0x48C23F0  public float get_Rx() { }
    // RVA 0x48C25D0  public void set_Rx(float value) { }
    // RVA 0x48C2490  public float get_Ry() { }
    // RVA 0x48C2610  public void set_Ry(float value) { }
    // RVA 0x48C2440  public float get_Rz() { }
    // RVA 0x48C25F0  public void set_Rz(float value) { }
    // RVA 0x48C23F0  public float get_Pitch() { }
    // RVA 0x48C25D0  public void set_Pitch(float value) { }
    // RVA 0x48C2490  public float get_Yaw() { }
    // RVA 0x48C2610  public void set_Yaw(float value) { }
    // RVA 0x48C2440  public float get_Roll() { }
    // RVA 0x48C25F0  public void set_Roll(float value) { }
    // RVA 0x48C2230  public void SetPosition(float x, float y, float z) { }
    // RVA 0x48C2190  public void SetPosition(in Vector3 position) { }
    // RVA 0x48C22A0  public override string ToString() { }
    // RVA 0x48C2190  private void Models.Models.TransformModel.ITransformModel.SetPosition(in Vector3 position) { }
};
namespace off_TransformModel {
    constexpr ptrdiff_t _x = 0x10;
    constexpr ptrdiff_t _y = 0x18;
    constexpr ptrdiff_t _z = 0x20;
    constexpr ptrdiff_t _rx = 0x28;
    constexpr ptrdiff_t _ry = 0x30;
    constexpr ptrdiff_t _rz = 0x38;
}

// Models.Models.CharacterVelocity (TypeDefIndex 4096)
struct CharacterVelocityModel {
    float X; // 0x10
    float Y; // 0x14
    float Z; // 0x18
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x836F20  public float get_X() { }
    // RVA 0x836F80  private void set_X(float value) { }
    // RVA 0x836F30  public float get_Y() { }
    // RVA 0x836F90  private void set_Y(float value) { }
    // RVA 0x836F40  public float get_Z() { }
    // RVA 0x836FA0  private void set_Z(float value) { }
    // RVA 0x48F89A0  public Vector3 get_Value() { }
    // RVA 0x48A35C0  public void Set(float x, float y, float z) { }
    // RVA 0x7AD710  public void .ctor() { }
};
namespace off_CharacterVelocityModel {
    constexpr ptrdiff_t X = 0x10;
    constexpr ptrdiff_t Y = 0x14;
    constexpr ptrdiff_t Z = 0x18;
}

// Models.Models.CharacterController (TypeDefIndex 4114)
struct CharacterControllerModel {
    void* _bodyIdModel; // 0x10
    void* _capsuleColliderParams; // 0x18
    void* _state; // 0x20
    void* _characterControllerGround; // 0x28
    void* _characterControllerWater; // 0x30
    void* _groundConstraintsModel; // 0x38
    void* _waterConstraintsModel; // 0x40
    void* _data; // 0x48
    void* Config; // 0x50
    float HeightAboveWater; // 0x58
    bool ForwardMovementConstraintContains; // 0x5C
    int32_t ForwardMovementConstraintId1; // 0x60
    int32_t ForwardMovementConstraintId2; // 0x64
    Vector2 MoveInput; // 0x68
    Vector3 LookInput; // 0x70
    Vector3 InputVelocityDirection; // 0x7C
    float InputVelocityMagnitude; // 0x88
    float AirIntegratedVelocityY; // 0x8C
    float AirControlIntegratedVelocityX; // 0x90
    float AirControlIntegratedVelocityZ; // 0x94
    Vector3 ImpulseVelocity; // 0x98
    bool JumpEvent; // 0xA4
    void* CharacterMovementType; // 0xA8
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x4971B30  public void .ctor(BodyIdModel bodyIdModel, ICapsuleColliderParamsModel capsuleColliderParams, IPrimitiveModel<Charact...
    // RVA 0xC5D510  public PhysicsBodyId get_BodyId() { }
    // RVA 0x8B7F50  public PhysicsCharacterConfig get_Config() { }
    // RVA 0x4972110  public CharacterControllerStateDescription get_State() { }
    // RVA 0x49718F0  public void SetState(CharacterControllerStateDescription state) { }
    // RVA 0x4971DA0  public float get_CapsuleColliderRadius() { }
    // RVA 0x4971D50  public float get_CapsuleColliderLength() { }
    // RVA 0x4971D00  public float get_CapsuleColliderDistanceToGround() { }
    // RVA 0x49717B0  public void SetCapsuleColliderParams(float radius, float length, float distanceToGround) { }
    // RVA 0x4971E30  public bool get_GroundFound() { }
    // RVA 0x4971E80  public Vector3 get_GroundPoint() { }
    // RVA 0x4971E50  public Vector3 get_GroundNormal() { }
    // RVA 0x4971EB0  public byte get_GroundSurfaceType() { }
    // RVA 0x4971A90  public void UpdateGround(bool groundFound, Vector3 groundPoint, Vector3 groundNormal, byte groundSurfaceType) { }
    // RVA 0x4971630  public void ClearGround() { }
    // RVA 0x4971DF0  public bool get_GroundConstraintContains() { }
    // RVA 0x4971E10  public int get_GroundConstraintId() { }
    // RVA 0x49718B0  public void SetGroundConstraint(int id) { }
    // RVA 0x4971610  public void ClearGroundConstraint() { }
    // RVA 0x8465D0  public float get_HeightAboveWater() { }
    // RVA 0x9089A0  private void set_HeightAboveWater(float value) { }
    // RVA 0x9089A0  public void SetHeightAboveWater(float heightAboveWater) { }
    // RVA 0x4972260  public bool get_WaterFound() { }
    // RVA 0x49722F0  public float get_WaterZoneSurfacePlaneDistance() { }
    // RVA 0x4971A60  public void SetWater(float waterZoneSurfacePlaneDistance) { }
    // RVA 0x4971720  public void ClearWater() { }
    // RVA 0x4972240  public bool get_WaterFoundBySphereCast() { }
    // RVA 0x49722D0  public int get_WaterZoneEntityIdBySphereCast() { }
    // RVA 0x4971A20  public void SetWaterBySphereCast(int waterZoneEntityId) { }
    // RVA 0x49716E0  public void ClearWaterBySphereCast() { }
    // RVA 0x49721F0  public bool get_WaterFoundByCollision() { }
    // RVA 0x4972280  public int get_WaterZoneEntityIdByCollision() { }
    // RVA 0x49719C0  public void SetWaterByCollision(int waterZoneEntityId) { }
    // RVA 0x4971690  public void ClearWaterByCollision() { }
    // RVA 0x49721B0  public bool get_WaterConstraintContains() { }
    // RVA 0x49721D0  public int get_WaterConstraintId() { }
    // RVA 0x4971A40  public void SetWaterConstraint(int id) { }
    // RVA 0x4971700  public void ClearWaterConstraint() { }
    // RVA 0x7BDEA0  public bool get_ForwardMovementConstraintContains() { }
    // RVA 0x7BDFB0  private void set_ForwardMovementConstraintContains(bool value) { }
    // RVA 0x7BDE60  public int get_ForwardMovementConstraintId1() { }
    // RVA 0x7BDF90  private void set_ForwardMovementConstraintId1(int value) { }
    // RVA 0x908900  public int get_ForwardMovementConstraintId2() { }
    // RVA 0x908990  private void set_ForwardMovementConstraintId2(int value) { }
    // RVA 0x49718A0  public void SetForwardMovementConstraint(int id1, int id2) { }
    // RVA 0x4971600  public void ClearForwardMovementConstraint() { }
    // RVA 0x30A16E0  public Vector2 get_MoveInput() { }
    // RVA 0x105B2E0  private void set_MoveInput(Vector2 value) { }
    // RVA 0x4085340  public Vector3 get_LookInput() { }
    // RVA 0x4085380  private void set_LookInput(Vector3 value) { }
    // RVA 0x49718D0  public void SetInput(Vector2 move, Vector3 look) { }
    // RVA 0xCA9840  public Vector3 get_InputVelocityDirection() { }
    // RVA 0xCA9880  public void set_InputVelocityDirection(Vector3 value) { }
    // RVA 0xA11120  public float get_InputVelocityMagnitude() { }
    // RVA 0xA11170  public void set_InputVelocityMagnitude(float value) { }
    // RVA 0x4971F00  public float get_LastInputVelocityX() { }
    // RVA 0x4972480  public void set_LastInputVelocityX(float value) { }
    // RVA 0x4971F50  public float get_LastInputVelocityY() { }
    // RVA 0x49724E0  public void set_LastInputVelocityY(float value) { }
    // RVA 0x4971FA0  public float get_LastInputVelocityZ() { }
    // RVA 0x4972540  public void set_LastInputVelocityZ(float value) { }
    // RVA 0x4971FF0  public Vector3 get_LastInputVelocity() { }
    // RVA 0x49725A0  public void set_LastInputVelocity(Vector3 value) { }
    // RVA 0x4971CB0  public float get_AirVelocityY() { }
    // RVA 0x49723F0  public void set_AirVelocityY(float value) { }
    // RVA 0xACB3B0  public float get_AirIntegratedVelocityY() { }
    // RVA 0xACB410  public void set_AirIntegratedVelocityY(float value) { }
    // RVA 0x4971C10  public float get_AirControlVelocityX() { }
    // RVA 0x4972310  public void set_AirControlVelocityX(float value) { }
    // RVA 0x4971C60  public float get_AirControlVelocityZ() { }
    // RVA 0x4972380  public void set_AirControlVelocityZ(float value) { }
    // RVA 0xAC3980  public float get_AirControlIntegratedVelocityX() { }
    // RVA 0xAC39B0  public void set_AirControlIntegratedVelocityX(float value) { }
    // RVA 0xAC3960  public float get_AirControlIntegratedVelocityZ() { }
    // RVA 0xAC3990  public void set_AirControlIntegratedVelocityZ(float value) { }
    // RVA 0x4971750  public void IntegrateVelocity(float oldVelocity, float acceleration, float dt, out float newVelocity, out float newIn...
    // RVA 0x4971780  public void RecalculateVelocityByIntegratedVelocity(float integratedVelocity, float acceleration, float dt, out float...
    // RVA 0x448F990  public Vector3 get_ImpulseVelocity() { }
    // RVA 0x4972450  public void set_ImpulseVelocity(Vector3 value) { }
    // RVA 0x446D9E0  public bool get_JumpEvent() { }
    // RVA 0x4972470  public void set_JumpEvent(bool value) { }
    // RVA 0xB68500  public CharacterMovementType get_CharacterMovementType() { }
    // RVA 0xB68670  public void set_CharacterMovementType(CharacterMovementType value) { }
    // RVA 0x4972160  public byte get_StuckInFallingStateCounter() { }
    // RVA 0x4972680  public void set_StuckInFallingStateCounter(byte value) { }
};
namespace off_CharacterControllerModel {
    constexpr ptrdiff_t _bodyIdModel = 0x10;
    constexpr ptrdiff_t _capsuleColliderParams = 0x18;
    constexpr ptrdiff_t _state = 0x20;
    constexpr ptrdiff_t _characterControllerGround = 0x28;
    constexpr ptrdiff_t _characterControllerWater = 0x30;
    constexpr ptrdiff_t _groundConstraintsModel = 0x38;
    constexpr ptrdiff_t _waterConstraintsModel = 0x40;
    constexpr ptrdiff_t _data = 0x48;
    constexpr ptrdiff_t Config = 0x50;
    constexpr ptrdiff_t HeightAboveWater = 0x58;
    constexpr ptrdiff_t ForwardMovementConstraintContains = 0x5C;
    constexpr ptrdiff_t ForwardMovementConstraintId1 = 0x60;
    constexpr ptrdiff_t ForwardMovementConstraintId2 = 0x64;
    constexpr ptrdiff_t MoveInput = 0x68;
    constexpr ptrdiff_t LookInput = 0x70;
    constexpr ptrdiff_t InputVelocityDirection = 0x7C;
    constexpr ptrdiff_t InputVelocityMagnitude = 0x88;
    constexpr ptrdiff_t AirIntegratedVelocityY = 0x8C;
    constexpr ptrdiff_t AirControlIntegratedVelocityX = 0x90;
    constexpr ptrdiff_t AirControlIntegratedVelocityZ = 0x94;
    constexpr ptrdiff_t ImpulseVelocity = 0x98;
    constexpr ptrdiff_t JumpEvent = 0xA4;
    constexpr ptrdiff_t CharacterMovementType = 0xA8;
}

// Models.Models.WeaponModel (TypeDefIndex 3357)
struct WeaponModel {
    void* _itemInHands; // 0x10
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x7AD8B0  public void .ctor(IInventoryItemModel itemInHands) { }
    // RVA 0x48A8DE0  public bool get_HasValue() { }
    // RVA 0x48A8E60  public WeaponDescription get_Value() { }
};
namespace off_WeaponModel {
    constexpr ptrdiff_t _itemInHands = 0x10;
}

// Models.Models.WeaponMagazine (TypeDefIndex 3358)
struct WeaponMagazineModel {
    void* _weaponModel; // 0x10
    void* _equipAmmo; // 0x18
    void* _selectedQuickSlot; // 0x20
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x933990  public void .ctor(IWeaponModel weaponModel, IEquipAmmoModel equipAmmo, SelectedQuickSlotModel selectedQuickSlot) { }
    // RVA 0x48A8D20  public int get_Amount() { }
    // RVA 0x48A8D70  public void set_Amount(int value) { }
    // RVA 0x48A8B40  public bool IsEmpty() { }
    // RVA 0x48A8BA0  public bool IsFull() { }
    // RVA 0x48A8CA0  private IAmmoModel get_Ammo() { }
};
namespace off_WeaponMagazineModel {
    constexpr ptrdiff_t _weaponModel = 0x10;
    constexpr ptrdiff_t _equipAmmo = 0x18;
    constexpr ptrdiff_t _selectedQuickSlot = 0x20;
}

// Models.Models.AmmoModel (TypeDefIndex 4329)
struct AmmoModel {
    void* _data; // 0x10
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x7AD8B0  public void .ctor(IPrimitiveData<int> data) { }
    // RVA 0x49CB660  public int get_Value() { }
    // RVA 0x49CB6B0  public void set_Value(int value) { }
};
namespace off_AmmoModel {
    constexpr ptrdiff_t _data = 0x10;
}

// Models.Models.MoneyWorkbenchModel (TypeDefIndex 3762)
struct MoneyWorkbenchModel {
    void* _data; // 0x10
    void* _isLaunderingCableBroken; // 0x18
    void* DescriptionModel; // 0x20
    void* DestroyModel; // 0x28
    void* InitializeModel; // 0x30
    void* UpgradesModel; // 0x38
    // --- metodos (RVA relativo a GameAssembly.dll) ---
    // RVA 0x490EC00  public void .ctor(MoneyWorkbenchData data, IPrimitiveData<bool> isLaunderingCableBroken) { }
    // RVA 0x7AE150  public DescriptionModel<LocationMoneyWorkbenchDescription> get_DescriptionModel() { }
    // RVA 0x7AD000  public MoneyWorkbenchDestroyModel get_DestroyModel() { }
    // RVA 0x7BDE70  public MoneyWorkbenchInitializeModel get_InitializeModel() { }
    // RVA 0x7E8A00  public MoneyWorkbenchUpgradesModel get_UpgradesModel() { }
    // RVA 0x490EDD0  public int get_DirtyAmount() { }
    // RVA 0x490ED80  public int get_CleanAmount() { }
    // RVA 0x490EF20  public long get_LastTickTs() { }
    // RVA 0x490EE80  public bool get_IsLaunderingActive() { }
    // RVA 0x490EF70  public int get_PoopPileCount() { }
    // RVA 0x490EE20  public bool get_HasPoopPile() { }
    // RVA 0x490EED0  public bool get_IsLaunderingCableBroken() { }
    // RVA 0x490E980  public void Set(int dirtyAmount, int cleanAmount, long lastTickTs) { }
    // RVA 0x490E5D0  public void Clear() { }
    // RVA 0x490E520  public bool CheckTakeDirty() { }
    // RVA 0x490EB80  public void TakeDirty(int amount) { }
    // RVA 0x490EA40  public void StartLaundering(long now) { }
    // RVA 0x490EAE0  public void StopLaundering(int dirtyAmount, int cleanAmount, long lastTickTs) { }
    // RVA 0x490E6B0  public bool HasPooped(long publicId) { }
    // RVA 0x490E790  public void Poop(long publicId) { }
    // RVA 0x490E580  public void ClearPoopPile() { }
};
namespace off_MoneyWorkbenchModel {
    constexpr ptrdiff_t _data = 0x10;
    constexpr ptrdiff_t _isLaunderingCableBroken = 0x18;
    constexpr ptrdiff_t DescriptionModel = 0x20;
    constexpr ptrdiff_t DestroyModel = 0x28;
    constexpr ptrdiff_t InitializeModel = 0x30;
    constexpr ptrdiff_t UpgradesModel = 0x38;
}

} // namespace models
} // namespace robrun
