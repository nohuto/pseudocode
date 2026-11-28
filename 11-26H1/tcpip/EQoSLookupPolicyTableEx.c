/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x140115230
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x140151958 (EQoSpTrimUserPolicyList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x140152120 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpMergePolicyTableList @ 0x1401527D8 (EQoSpMergePolicyTableList.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x140181170 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSPolicyFindUrlMatch @ 0x140185684 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpBuildFinalTables @ 0x14025D370 (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v8; // rcx

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v8 = (void *)i[4];
      if ( !v8 )
        break;
      if ( RtlEqualSid(v8, a2) )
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
