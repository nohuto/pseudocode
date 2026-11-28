/*
 * XREFs of WfpFreeFilePathEntry @ 0x1C014A524
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1C014A3FC (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014A600 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeFilePathEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  return WfpPoolFree((void **)&v3);
}
