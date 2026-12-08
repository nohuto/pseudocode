/*
 * XREFs of MiDeleteEmptyPageTableCommit
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     MiCaptureDeleteHierarchy
 *     MiCopyVadContents
 *     MiGetLeafVa
 *     MiGetNextVad
 *     MiGetPreviousVad
 *     MiLockWorkingSetShared
 *     MiReturnPageTablePageCommitment
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiDeleteEmptyPageTableCommit(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r10
  unsigned __int64 LeafVa; // r13
  unsigned __int64 v8; // r12
  _BYTE *PreviousVad; // r14
  _BYTE *NextVad; // rdi
  _KPROCESS *Process; // r15
  __int64 v12; // r8
  char v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[143]; // [rsp+41h] [rbp-BFh] BYREF
  char v20; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v21[191]; // [rsp+D1h] [rbp-2Fh] BYREF
  int v23; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v24; // [rsp+1B0h] [rbp+B0h]

  memset_0(&v18, 0, 0x90uLL);
  memset_0(&v20, 0, 0x90uLL);
  v4 = a1[23];
  v23 = 0;
  v24 = v4;
  v5 = *(_QWORD *)(v4 + 80);
  LeafVa = MiGetLeafVa((*(_QWORD *)(v4 + 88) & 0xFFFFFFFFFFFFF000uLL) + 8 * a2);
  if ( LeafVa < a1[5] )
  {
    LeafVa = a1[5];
  }
  v8 = MiGetLeafVa(v6) - 1;
  if ( v8 > a1[6] )
  {
    v8 = a1[6];
  }
  if ( LeafVa == (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12 )
  {
    PreviousVad = (_BYTE *)MiGetPreviousVad((unsigned __int64 *)v5);
  }
  else
  {
    MiCopyVadContents((__int64)&v18, (_DWORD *)v5);
    *(_DWORD *)&v19[27] = (LeafVa >> 12) - 1;
    v19[32] = ((LeafVa >> 12) - 1) >> 32;
    PreviousVad = v19;
  }
  if ( v8 == (((*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) << 12) | 0xFFF) )
  {
    NextVad = (_BYTE *)MiGetNextVad(v5);
  }
  else
  {
    MiCopyVadContents((__int64)&v20, (_DWORD *)v5);
    *(_DWORD *)&v21[23] = (v8 >> 12) + 1;
    v21[31] = ((v8 >> 12) + 1) >> 32;
    NextVad = v21;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  LOBYTE(v12) = MiLockWorkingSetShared((_KPROCESS *)a1[4]);
  v13 = v12;
  MiCaptureDeleteHierarchy(LeafVa, v8, v12, (__int64)&v23);
  LOBYTE(v14) = v13;
  MiUnlockWorkingSetShared(a1[4], v14);
  MiReturnPageTablePageCommitment(
    LeafVa,
    v8,
    (ULONG_PTR)Process,
    (unsigned __int64)PreviousVad,
    (unsigned __int64)NextVad,
    v5,
    &v23,
    0);
  v15 = *(_QWORD *)(v24 + 8);
  v16 = *(_QWORD *)(v15 + 24);
  if ( v16 )
  {
    _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, -v16);
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  return 0LL;
}
