/*
 * XREFs of AlepDestroyRedirectCallbackContext @ 0x1C01352C0
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01374A8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0137E00 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1C01350EC (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AlepDestroyRedirectCallbackContext(void **a1)
{
  __int64 v2; // rcx
  void **v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  NetioDereferenceNetBufferList(*a1, 0LL);
  v2 = (__int64)a1[23];
  if ( v2 )
    AleRedirectRecordDereference(v2);
  if ( a1[20] )
    WfpPoolFree(a1 + 20);
  if ( a1[18] )
    WfpPoolFree(a1 + 18);
  return WfpPoolFree((void **)&v4);
}
