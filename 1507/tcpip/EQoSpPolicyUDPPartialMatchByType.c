/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C00AAB2C
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C0034E74 (QimInspectBindEndpoint.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AAA40 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     EQoSMatchNetPolicy @ 0x1C00AAFD4 (EQoSMatchNetPolicy.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00AED14 (EQoSLookupPolicyTableEx.c)
 */

__int64 __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  signed __int32 v9; // eax

  if ( a2 )
    v5 = *(_QWORD *)(a1 + 56);
  else
    v5 = 0LL;
  result = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5, 0LL);
  if ( !result )
    return result;
  result = EQoSMatchNetPolicy(result, a1);
  v7 = result;
  if ( !result )
    return result;
  if ( *(_WORD *)(result + 56) || !*(_WORD *)(result + 62) )
  {
    if ( *(char *)a1 < 0 )
    {
      if ( *(_WORD *)(result + 68) && (*(_DWORD *)(result + 72) & 1) == 0
        || *(_WORD *)(result + 96) && (*(_DWORD *)(result + 100) & 1) == 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    if ( !*(_WORD *)(result + 68) && !*(_WORD *)(result + 96) )
LABEL_10:
      *(_DWORD *)a3 |= 1u;
  }
LABEL_11:
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v8 = *(_QWORD *)(result + 136);
    do
      v9 = *(_DWORD *)(v8 + 32);
    while ( (v9 & 1) == 0 && v9 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 32), v9 + 2, v9) );
    result = *(_QWORD *)(v7 + 136);
    *(_QWORD *)(a3 + 8) = result;
  }
  else
  {
    result = *(_DWORD *)a3 | 2u;
    *(_DWORD *)a3 = result;
  }
  return result;
}
