/*
 * XREFs of MiDiscardPteTransitionPage
 * Callers:
 *     MiDiscardPte
 *     MiWsleFree
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiDeleteTransitionPte
 *     MiDiscardTransitionPfnEx
 *     MiLockTransitionLeafPageEx
 *     MiPfnShareCountIsZero
 *     MiReleasePageFileInfo
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiDiscardPteTransitionPage(unsigned __int64 *BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  unsigned __int16 v7; // si
  int v8; // ebx
  __int64 v9; // rbp
  char v10; // al
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  char v14; // r9
  unsigned __int64 v15; // rbx
  int v16; // r10d

  v4 = a2;
  if ( a2 )
  {
    v7 = 1;
  }
  else
  {
    result = MiLockTransitionLeafPageEx((ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    v7 = 0;
  }
  v8 = *(_DWORD *)(v4 + 32);
  v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
  if ( (unsigned __int16)v8 <= v7 )
  {
    v15 = MiCaptureDirtyBitToPfn(v4);
    if ( v7 )
    {
      *(_DWORD *)(v4 + 32) &= 0xFFFF0000;
    }
    else
    {
      MiUnlinkPageFromListEx(v4, 0);
    }
    v16 = *(_DWORD *)(v4 + 32);
    if ( (v16 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(v4)
      && (v16 & 0x100000) == 0
      && (*(_DWORD *)(v4 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(v4 + 16) &= ~8uLL;
    }
    *(_DWORD *)(v4 + 32) = v16 & 0xFFEFFFFF;
    *(_DWORD *)(v4 + 32) = *(_DWORD *)(v4 + 32) & 0xFFF8FFFF | 0x20000;
    MiDiscardTransitionPfnEx(v4, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !v15 )
    {
      return 1LL;
    }
    v12 = v15;
    goto LABEL_24;
  }
  if ( v7 )
  {
    MiPfnShareCountIsZero(v4, 0LL);
  }
  v10 = *(_BYTE *)(v4 + 34);
  if ( (v10 & 0x20) != 0 || (_WORD)v8 == 1 && (v10 & 8) != 0 )
  {
    MiChargeCommit(v9, 1LL, 4LL, a4);
    v13 = MiTransferSoftwarePte(*(_QWORD *)(v4 + 16), 0LL, 0, 0);
    MiDeleteTransitionPte((ULONG_PTR)BugCheckParameter2, v4, 0x11u, v14);
    *BugCheckParameter2 = v13;
    _InterlockedDecrement64((volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[1].Padding);
  }
  else
  {
    MiZeroPhysicalPage(0LL, (v4 + 0x220000000000LL) / 48, 3, (*(_DWORD *)(v4 + 32) >> 22) & 3);
    v11 = MiCaptureDirtyBitToPfn(v4);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v11 )
    {
      v12 = v11;
LABEL_24:
      MiReleasePageFileInfo(v9, v12, 1);
    }
  }
  return 1LL;
}
