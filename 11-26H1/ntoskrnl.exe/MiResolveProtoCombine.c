/*
 * XREFs of MiResolveProtoCombine
 * Callers:
 *     MiCombineWithExisting
 * Callees:
 *     KeYieldProcessorEx
 *     MiAllocateWsle
 *     MiCaptureDirtyBitToPfn
 *     MiDiscardTransitionPfnEx
 *     MiGetContainingPageTable
 *     MiLockAndDecrementShareCount
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakeTransitionPteValid
 *     MiMakeValidPte
 *     MiReleasePageFileInfo
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveProtoCombine(ULONG_PTR BugCheckParameter4, __int64 a2, unsigned __int64 *a3)
{
  __int64 v6; // rbp
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rdi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 v14; // rbx
  ULONG_PTR v15; // rdi
  int v16; // ebx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 TransitionPteValid; // rax
  __int64 v20; // rcx
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+A8h] [rbp+20h] BYREF

  if ( !MiLockProtoPoolPage((ULONG_PTR)a3, 0LL) )
  {
    return 0LL;
  }
  v6 = 48 * MiGetContainingPageTable((ULONG_PTR)a3) - 0x220000000000LL;
  v7 = MiLockLeafPage(a3, 0);
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_20;
  }
  v9 = *a3;
  v10 = 0LL;
  if ( (*a3 & 1) == 0 )
  {
    if ( (*a3 & 0xC00) != 0x800 || (*(_BYTE *)(v7 + 34) & 0x20) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      v11 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
      if ( (MiUnlinkPageFromListEx(v7, 0) & 3) == 0 )
      {
        __incgsdword(0x2F18u);
        *(_QWORD *)(v8 + 24) &= 0xC000000000000000uLL;
        *(_DWORD *)(v8 + 32) ^= (unsigned __int16)(*(_DWORD *)(v8 + 32) ^ (*(_DWORD *)(v8 + 32) + 1));
        *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFF8FFFF | 0x60000;
        TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)a3);
        v20 = *(_QWORD *)(v8 + 16);
        v9 = TransitionPteValid;
        if ( (v20 & 0x400) == 0 && (v20 & 8) != 0 && (unsigned __int16)v20 >> 12 == *(_DWORD *)(v11 + 1316) )
        {
          v10 = MiCaptureDirtyBitToPfn(v8);
        }
        *a3 = v9;
        goto LABEL_5;
      }
      MiDiscardTransitionPfnEx(v8, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
LABEL_20:
    MiUnlockProtoPoolPage(v6, 0x11u);
    return 0LL;
  }
  v11 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
LABEL_5:
  *(_QWORD *)(v8 + 24) = ((*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (((*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL)
                                                                               + 1) ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v6, 0x11u);
  if ( v10 )
  {
    MiReleasePageFileInfo(v11, v10, 1);
  }
  v12 = (v9 >> 12) & 0xFFFFFFFFFFLL;
  v13 = 48 * v12 - 0x220000000000LL;
  v14 = *(_QWORD *)(v13 + 16);
  v15 = 48 * MiGetContainingPageTable(BugCheckParameter4) - 0x220000000000LL;
  v21.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( *(__int64 *)(v15 + 24) < 0 );
  }
  *(_QWORD *)(v15 + 24) = ((*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (((*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL)
                                                                                 + 1) ^ *(_QWORD *)(v15 + 24)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v16 = (unsigned __int8)v14 >> 5;
  if ( (*(_DWORD *)(v13 + 32) & 0xC00000) != 0x400000 )
  {
    if ( (*(_DWORD *)(v13 + 32) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 32) & 0xC00000) == 0x800000 )
      {
        v16 |= 0x18u;
      }
    }
    else
    {
      v16 |= 8u;
    }
  }
  ValidPte = MiMakeValidPte(BugCheckParameter4, v12, v16);
  if ( (unsigned int)MiAllocateWsle(
                       a2,
                       BugCheckParameter4,
                       (const __m128i *)(48 * v12 - 0x220000000000LL),
                       0,
                       ValidPte,
                       0,
                       0LL) )
  {
    return 1LL;
  }
  MiLockAndDecrementShareCount(48 * v12 - 0x220000000000LL, 2);
  MiLockAndDecrementShareCount(v15, 2);
  return 0LL;
}
