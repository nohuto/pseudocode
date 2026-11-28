/*
 * XREFs of EQoSpPolicyCountNonWildcardTuples @ 0x1401814F8
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x14017F6A8 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpPolicyCountNonWildcardTuples(__int64 a1)
{
  int v1; // r9d
  unsigned __int16 v2; // dx

  if ( *(_WORD *)(a1 + 32) || *(_DWORD *)(a1 + 28) == 3 )
    return 1LL;
  v1 = *(_DWORD *)(a1 + 52);
  v2 = v1 != 256;
  if ( *(_WORD *)(a1 + 56) )
  {
    v2 = v1 != 256;
  }
  else
  {
    if ( *(_WORD *)(a1 + 58) )
      v2 = (v1 != 256) + 1;
    if ( !*(_WORD *)(a1 + 62) )
      goto LABEL_9;
  }
  ++v2;
LABEL_9:
  if ( *(_WORD *)(a1 + 68) && (*(_DWORD *)(a1 + 72) & 1) == 0 )
    ++v2;
  if ( *(_WORD *)(a1 + 96) )
  {
    if ( (*(_DWORD *)(a1 + 100) & 1) == 0 )
      ++v2;
  }
  return v2;
}
