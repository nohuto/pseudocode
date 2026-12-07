/*
 * XREFs of ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTERLISTLOCK::ReleaseShared(DXGADAPTERLISTLOCK *this)
{
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 16);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 6, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    DXGFASTMUTEX::Release(this);
  }
}
