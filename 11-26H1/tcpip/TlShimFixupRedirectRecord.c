/*
 * XREFs of TlShimFixupRedirectRecord @ 0x1401370C8
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x140126080 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall TlShimFixupRedirectRecord(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *a3;
  if ( *a3 )
  {
    a2[6] = v3;
    *a3 = 0LL;
  }
  else if ( !a2[8] )
  {
    a2[7] = *(_QWORD *)(a1 + 480) + 8LL;
    v4 = *(_QWORD *)(a1 + 480);
    a2[8] = v4;
    LOBYTE(v3) = WfpAleIncrementWaitRefEx(v4 + 72, 1);
  }
  return v3;
}
