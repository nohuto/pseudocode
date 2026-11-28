/*
 * XREFs of RtlQueryResourcePolicy @ 0x1800279BC
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800278E0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628 (-IsLogoffRequiredForUserSwitching@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlQueryResourcePolicy(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !a3 )
    return 3221225485LL;
  RtlRunOnceExecuteOnce(&RtlpTestHookInit, (PRTL_RUN_ONCE_INIT_FN)RtlpTestHookInitialize, 0LL, 0LL);
  return RtlpQueryPhysicalMemoryPolicy(a3);
}
