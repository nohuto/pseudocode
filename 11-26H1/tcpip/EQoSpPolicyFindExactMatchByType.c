/*
 * XREFs of EQoSpPolicyFindExactMatchByType @ 0x1400DDFF4
 * Callers:
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1400DE0A0 (EQoSMatchNetPolicy.c)
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rsi
  PVOID *i; // rbx
  __int64 v5; // rax
  PVOID v7; // rcx
  __int64 v8; // r8

  if ( a2 )
  {
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
      {
        v7 = i[4];
        if ( !v7 )
          break;
        if ( RtlEqualSid(v7, v3) )
          goto LABEL_5;
      }
      return 0LL;
    }
  }
  i = (PVOID *)qword_140233088;
  if ( (PVOID *)qword_140233088 == &EQoSPolicyTableList || *(_QWORD *)(qword_140233088 + 32) )
    return 0LL;
LABEL_5:
  if ( !i )
    return 0LL;
  v5 = EQoSMatchNetPolicy(i, a1);
  if ( !v5 )
    return 0LL;
  RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v5 + 136) + 32LL));
  return *(_QWORD *)(v8 + 136);
}
