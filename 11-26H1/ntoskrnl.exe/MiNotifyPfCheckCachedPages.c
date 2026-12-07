/*
 * XREFs of MiNotifyPfCheckCachedPages
 * Callers:
 *     <none>
 * Callees:
 *     PfSnLogPageFault
 */

__int64 __fastcall MiNotifyPfCheckCachedPages(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  unsigned __int64 i; // rbx

  v3 = *(_QWORD **)(a1 + 160);
  v4 = a3;
  for ( i = *(_QWORD *)(a1 + 152) + (a2 << 12); v4; --v4 )
  {
    PfSnLogPageFault(v3, i, 4);
    i += 4096LL;
  }
  return 0LL;
}
