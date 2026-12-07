/*
 * XREFs of EQoSCleanupPolicyTable
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSpCleanupUrlSection
 *     EQoSpDeleteNetPolicyBlock
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P, _DWORD *a2)
{
  _QWORD **v4; // rcx
  PVOID *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rcx
  char *v8; // rcx

  v4 = (_QWORD **)*P;
  if ( v4[1] != P || (v5 = (PVOID *)P[1], *v5 != P) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  v6 = (_QWORD *)P[5];
  while ( v6 != P + 5 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    EQoSpDeleteNetPolicyBlock(v7, a2);
  }
  v8 = (char *)P[7];
  if ( v8 )
  {
    EQoSpCleanupUrlSection(v8, (__int64)a2);
  }
  ExFreePoolWithTag(P, 'tPQE');
}
