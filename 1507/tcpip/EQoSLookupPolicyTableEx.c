/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x1C00AED14
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00AA7A4 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00AAB2C (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C00AF718 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C014F388 (EQoSpMergePolicyTableList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C014F5BC (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpProcessPolicyChange @ 0x1C014FC40 (EQoSpProcessPolicyChange.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0153158 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpBuildFinalTables @ 0x1C01EACC8 (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *i; // rbx
  void *v7; // rcx
  _QWORD *result; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v7 = (void *)i[4];
      if ( !v7 )
        break;
      if ( RtlEqualSid(v7, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}
