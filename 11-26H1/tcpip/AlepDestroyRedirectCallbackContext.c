/*
 * XREFs of AlepDestroyRedirectCallbackContext @ 0x1400A9780
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x140126080 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 */

__int64 __fastcall AlepDestroyRedirectCallbackContext(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  NetioDereferenceNetBufferList(*a1, 0LL);
  v2 = a1[40];
  if ( v2 )
    AleRedirectRecordDereference(v2);
  if ( a1[37] )
    WfpPoolFree(a1 + 37);
  if ( a1[35] )
    WfpPoolFree(a1 + 35);
  return WfpPoolFree(&v4);
}
