/*
 * XREFs of EQoSInsertNetPolicyBlock @ 0x140152A74
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies @ 0x140152120 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x14025D208 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     EQoSCompareNetPolicyPriority @ 0x14017F6A8 (EQoSCompareNetPolicyPriority.c)
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *result; // rax
  char v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    v5 = a2[2];
    v9 = 0;
    v6 = *(unsigned int *)(v5 + 36);
    v7 = i[2];
    if ( *(_DWORD *)(v7 + 36) <= (int)v6 )
    {
      if ( *(_DWORD *)(v7 + 36) < (int)v6 )
        break;
      LOBYTE(v6) = 1;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(v6, a2 + 5, i + 5, &v9) )
        break;
    }
  }
  result = (_QWORD *)i[1];
  if ( (_QWORD *)*result != i )
    __fastfail(3u);
  *a2 = i;
  a2[1] = result;
  *result = a2;
  i[1] = a2;
  return result;
}
