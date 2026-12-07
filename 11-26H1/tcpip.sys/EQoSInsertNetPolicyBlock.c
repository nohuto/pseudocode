/*
 * XREFs of EQoSInsertNetPolicyBlock
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpBuildFinalPacketTable
 *     EQoSpMergePolicyTableNetPolicies
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSCompareNetPolicyPriority
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  _QWORD *result; // rax
  bool v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    v5 = a2[2];
    v9 = 0;
    v6 = *(_DWORD *)(v5 + 36);
    v7 = i[2];
    if ( *(_DWORD *)(v7 + 36) <= v6
      && (*(_DWORD *)(v7 + 36) < v6
       || !(unsigned int)EQoSCompareNetPolicyPriority(1, (__int64)(a2 + 5), (__int64)(i + 5), &v9)) )
    {
      break;
    }
  }
  result = (_QWORD *)i[1];
  if ( (_QWORD *)*result != i )
  {
    __fastfail(3u);
  }
  *a2 = i;
  a2[1] = result;
  *result = a2;
  i[1] = a2;
  return result;
}
