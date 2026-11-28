/*
 * XREFs of EQoSpCleanupNetPolicyBlocks @ 0x1C00B0214
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x1C00B01B0 (EQoSCleanupPolicyTable.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01509FC (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSpDeleteNetPolicyBlock @ 0x1C00AEF3C (EQoSpDeleteNetPolicyBlock.c)
 */

void __fastcall EQoSpCleanupNetPolicyBlocks(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v7; // rcx

  v3 = (_QWORD *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  while ( v5 != v3 )
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( !a2 || a2 == v7[2] )
      EQoSpDeleteNetPolicyBlock(v7, a3);
  }
}
