/*
 * XREFs of MiDeletePartialCloneVads
 * Callers:
 *     MiAllocateChildVads
 *     MiInsertChildVads
 * Callees:
 *     ExFreePoolWithTag
 *     MiCloneDiscardVadCommit
 *     MiCloneLargeFileOnlyVad
 *     MiDereferencePerSessionProtos
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiVadHasSharedCommit
 *     PsGetSessionIdEx
 */

void __fastcall MiDeletePartialCloneVads(_QWORD **P)
{
  _QWORD **v1; // rbx
  _KPROCESS *Process; // rsi
  _QWORD **v3; // rbp
  int v4; // eax
  __int64 v5; // rdi
  unsigned int SessionId; // eax

  v1 = P;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( P )
  {
    do
    {
      v3 = (_QWORD **)*v1;
      v4 = MiReadVadFlags((__int64)v1) & 0x1C;
      if ( v4 == 20 )
      {
        if ( *(_QWORD *)(*v1[10] + 64LL) )
        {
          MiCloneLargeFileOnlyVad((__int64)v1, 0);
        }
      }
      else if ( v4 == 8 )
      {
        v5 = *v1[10];
        if ( (*(_DWORD *)(v5 + 56) & 8) != 0 && (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
        {
          SessionId = PsGetSessionIdEx((__int64)Process);
          MiDereferencePerSessionProtos((__int64 *)v5, SessionId);
        }
      }
      if ( MiVadHasSharedCommit((__int64)v1) )
      {
        MiRemoveSharedCommitNode(*v1[10], (unsigned __int64)Process, 0);
      }
      MiReleaseVadEventBlocks((__int64)v1);
      MiCloneDiscardVadCommit((__int64)v1);
      ExFreePoolWithTag(v1, 0);
      v1 = v3;
    }
    while ( v3 );
  }
}
