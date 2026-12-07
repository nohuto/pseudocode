/*
 * XREFs of WfpFreeFilePathEntry
 * Callers:
 *     WfpDestroyFilePathTable
 *     WfpSetVpnTriggerFilePaths
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     WfpFreeTriggerTimeEntries
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpFreeFilePathEntry(__int64 a1)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (void *)a1;
  WfpFreeTriggerTimeEntries((__int64 **)(a1 + 24));
  if ( *(_QWORD *)(a1 + 48) )
  {
    WfpPoolFree((void **)(a1 + 48));
  }
  return WfpPoolFree(&v3);
}
