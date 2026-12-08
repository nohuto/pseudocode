/*
 * XREFs of ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     MNFlushDestroyedPopups
 *     xxxMNEndMenuState
 *     xxxMNStartMenuState
 * Callees:
 *     ??$UserFreeIsolatedType@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     NullifyLookasideRef
 */

void __fastcall FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>(__int64 ***a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdx

  v1 = **a1;
  NullifyLookasideRef(v1[11]);
  UserFreeIsolatedType<tagPOPUPMENU>(v1, v2);
}
