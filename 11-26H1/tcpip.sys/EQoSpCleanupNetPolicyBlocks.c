/*
 * XREFs of EQoSpCleanupNetPolicyBlocks
 * Callers:
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSpDeleteNetPolicyBlock
 */

void __fastcall EQoSpCleanupNetPolicyBlocks(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  v3 = (_QWORD *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  while ( v5 != v3 )
  {
    v7 = v5;
    v8 = v5;
    v5 = (_QWORD *)*v5;
    if ( !a2 || a2 == v8[2] )
    {
      EQoSpDeleteNetPolicyBlock(v7, a3);
    }
  }
}
