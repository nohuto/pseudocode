/*
 * XREFs of ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTERLISTLOCK::ReleaseExclusive(DXGADAPTERLISTLOCK *this)
{
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    DXGFASTMUTEX::Release(this);
  }
}
