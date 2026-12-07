/*
 * XREFs of PciBus_RegisterRootPortAttention
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_RegisterRootPortAttention(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  v2 = *(_QWORD *)(a1 + 176);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)(v2 + 1008);
  if ( !v3 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(v3 + 2980) = a2;
  return 0LL;
}
