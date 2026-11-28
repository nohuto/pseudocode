/*
 * XREFs of EQoSCleanupPolicyTable @ 0x140131A3C
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14017F628 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x140180D9C (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1402662D0 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpDeleteNetPolicyBlock @ 0x14015231C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpCleanupUrlSection @ 0x140180DD8 (EQoSpCleanupUrlSection.c)
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P)
{
  _QWORD **v2; // rcx
  PVOID *v3; // rax
  _QWORD *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  v2 = (_QWORD **)*P;
  if ( v2[1] != P || (v3 = (PVOID *)P[1], *v3 != P) )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  v4 = (_QWORD *)P[5];
  while ( v4 != P + 5 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    EQoSpDeleteNetPolicyBlock(v5);
  }
  v6 = (void *)P[7];
  if ( v6 )
    EQoSpCleanupUrlSection(v6);
  ExFreePoolWithTag(P, 0x74505145u);
}
