/*
 * XREFs of TlShimFixupRedirectRecord @ 0x1C0137960
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01374A8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0137E00 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall TlShimFixupRedirectRecord(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *a3;
  if ( *a3 )
  {
    a2[4] = v3;
    *a3 = 0LL;
  }
  else
  {
    a2[5] = *(_QWORD *)(a1 + 440) + 8LL;
    v4 = *(_QWORD *)(a1 + 440);
    a2[6] = v4;
    LOBYTE(v3) = WfpAleIncrementWaitRefEx(v4 + 72, 1);
  }
  return v3;
}
