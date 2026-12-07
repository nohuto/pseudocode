/*
 * XREFs of ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTERLISTLOCK::AcquireExclusive(DXGADAPTERLISTLOCK *this)
{
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTERLISTLOCK *)((char *)this + 48));
  }
  else
  {
    DXGFASTMUTEX::Acquire(this);
  }
}
