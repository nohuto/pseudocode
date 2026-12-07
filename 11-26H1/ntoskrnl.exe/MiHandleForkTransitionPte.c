/*
 * XREFs of MiHandleForkTransitionPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     KeDelayExecutionThread
 *     KeYieldProcessorEx
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiGetCloneCharges
 *     MiGetContainingPageTable
 *     MiGetPfnSlabType
 *     MiIncreaseUsedPtesInPfn
 *     MiInsertPageInList
 *     MiLockAndDecrementShareCount
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakePrototypePteDirect
 *     MiReleasePageFileInfo
 *     MiReplenishCloneLeafPage
 *     MiReturnCloneCharges
 *     MiSetPfnContainingFrame
 *     MiTransferPageFileOwnership
 *     MiUnlinkPageFromListEx
 *     MiUnlockClonePageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteUselessChildPte
 */

__int64 __fastcall MiHandleForkTransitionPte(__int64 a1)
{
  __int64 v1; // rbp
  ULONG_PTR v3; // rbx
  __int64 *v4; // r15
  __int64 v5; // r13
  __int64 PrototypePteDirect; // rdi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // esi
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  ULONG_PTR v13; // rbp
  unsigned __int64 v14; // rdx
  unsigned int v15; // r12d
  unsigned __int64 v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rax
  _QWORD *v20; // r13
  unsigned __int64 v21; // rbx
  __int64 *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r9d
  int v28; // ecx
  ULONG_PTR ContainingPageTable; // rsi
  __int64 v30; // r15
  __int64 v31; // rsi
  __int64 v32; // rbx
  char v33; // al
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // [rsp+20h] [rbp-58h]
  __int64 *v37; // [rsp+28h] [rbp-50h]
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp+10h]
  __int64 v40; // [rsp+90h] [rbp+18h]
  _QWORD *v41; // [rsp+98h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 304);
  v4 = *(__int64 **)(a1 + 312);
  v5 = *(_QWORD *)(a1 + 8);
  BugCheckParameter4 = *(_QWORD *)(a1 + 320);
  v36 = v1;
  v41 = (_QWORD *)v3;
  v37 = v4;
  PrototypePteDirect = MiMakePrototypePteDirect(BugCheckParameter4);
  v8 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v1 + 1198));
  v9 = *(unsigned __int16 *)(v5 + 1198);
  v40 = v8;
  v10 = v8 != *((_QWORD *)qword_140E2EF88 + v9) ? 5 : 0;
  if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    v10 = 7;
    if ( *((_QWORD *)qword_140E2EF88 + v9) == v8 )
    {
      v10 = 2;
    }
  }
  if ( v10 && !(unsigned int)MiGetCloneCharges(v8, v10, v8, v7) )
  {
    MiWriteUselessChildPte(a1, v4);
    return 0LL;
  }
  v11 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v12 = MiLockTransitionLeafPageEx(v3, 0LL, 0LL);
    v13 = v12;
    if ( !v12 )
    {
LABEL_10:
      MiUnlockClonePageTable(a1, v11);
      goto LABEL_11;
    }
    v14 = *(_QWORD *)v3;
    if ( !(unsigned __int16)*(_DWORD *)(v12 + 32) )
    {
      v18 = (v14 >> 5) & 0x1F;
      if ( ((v14 >> 5) & 0x1F) >> 3 != 2 )
      {
        v19 = *(_QWORD *)(v12 + 16);
        if ( (v19 & 0x400) != 0 || (v19 & 0x8000000) == 0 )
        {
          v20 = (_QWORD *)BugCheckParameter4;
          v21 = 0LL;
          v22 = (__int64 *)BugCheckParameter4;
          v39 = 0LL;
          *(_QWORD *)BugCheckParameter4 = v14;
          MI_MAKE_PROTECT_WRITE_COPY(v22);
          v25 = v20[2];
          if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
          {
            v25 = v25 & 0xF00000000000001FuLL | 0x20;
            ++*(_QWORD *)(a1 + 256);
          }
          v20[2] = (unsigned int)v18 | v25 & 0xFFFFFFFFFFFFFFE0uLL;
          if ( (v10 & 5) != 0 )
          {
            v20[1] = 1LL;
          }
          if ( (*(_QWORD *)(v13 + 16) & 4LL) != 0 )
          {
            v21 = *(_QWORD *)(v13 + 16);
            v33 = *(_BYTE *)(v13 + 34) & 7;
            v39 = v21;
            if ( v33 == 3 )
            {
              MiUnlinkPageFromListEx(v13, 0);
              v34 = 1;
              v24 = 0LL;
            }
            else
            {
              v34 = v24;
            }
            *(_QWORD *)(v13 + 16) &= ~4uLL;
            if ( v34 )
            {
              MiInsertPageInList(v13, 8u, v23, v24);
            }
          }
          *(_QWORD *)(v13 + 8) = v20;
          v26 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v13 + 40) >> 43) & 0x3FFLL));
          if ( (*(_BYTE *)(v13 + 34) & 7) != 2 || (unsigned int)MiGetPfnSlabType(v13) == 9 )
          {
            v28 = 1;
            if ( *(__int64 *)(v13 + 40) < 0 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v26 + 7616));
            }
            else
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v26 + 16704));
            }
          }
          else
          {
            v28 = v27;
          }
          *(_QWORD *)(v13 + 40) |= 0x8000000000000000uLL;
          if ( v28 )
          {
            if ( *(__int64 *)(v13 + 40) >= 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v26 + 16704), 1uLL);
            }
            else
            {
              _InterlockedAdd64((volatile signed __int64 *)(v26 + 7616), 1uLL);
            }
          }
          MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(v13 + 16));
          ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v20);
          v30 = *(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL;
          MiSetPfnContainingFrame(v13, ContainingPageTable);
          MiTransferPageFileOwnership(v13, (__int64)v41);
          v31 = 48 * ContainingPageTable - 0x220000000000LL;
          LODWORD(BugCheckParameter4) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&BugCheckParameter4);
            }
            while ( *(__int64 *)(v31 + 24) < 0 );
          }
          *(_QWORD *)(v31 + 24) = (*(_QWORD *)(v31 + 24) + 1LL) ^ (*(_QWORD *)(v31 + 24) ^ (*(_QWORD *)(v31 + 24) + 1LL)) & 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *v41 = PrototypePteDirect;
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v21 )
          {
            if ( (v21 & 8) != 0 )
            {
              v39 &= ~8uLL;
              v21 = v39;
            }
            MiReleasePageFileInfo(v40, v21, 1);
          }
          if ( (*(_DWORD *)(a1 + 248) & 1) != 0 && (_DWORD)v18 != 24 )
          {
            PrototypePteDirect |= 8uLL;
          }
          v32 = *(_QWORD *)(a1 + 328);
          LODWORD(BugCheckParameter4) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&BugCheckParameter4);
            }
            while ( *(__int64 *)(v32 + 24) < 0 );
          }
          *v37 = PrototypePteDirect;
          MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
          MiLockAndDecrementShareCount(48 * v30 - 0x220000000000LL, 2);
          _InterlockedDecrement64((volatile signed __int64 *)(v36 + 648));
          v20[3] = 2LL;
          *(_QWORD *)(a1 + 320) += 32LL;
          return 0LL;
        }
      }
    }
    v15 = (*(_DWORD *)(v13 + 32) >> 22) & 3;
    if ( *(_QWORD *)(a1 + 336) != -1LL )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReplenishCloneLeafPage(a1);
    if ( (*(_QWORD *)v3 & 0x401LL) != 0 )
    {
      goto LABEL_10;
    }
  }
  MiReturnCloneCharges(v40, v10);
  LOBYTE(v10) = 0;
  v17 = 48LL * *(_QWORD *)(a1 + 336) - 0x220000000000LL;
  LODWORD(BugCheckParameter4) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&BugCheckParameter4);
    }
    while ( *(__int64 *)(v17 + 24) < 0 );
  }
  MiFinalizePageAttribute(v17, v15, 9);
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (*(_BYTE *)(v13 + 34) & 0x28) == 0x28 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockClonePageTable(a1, v11);
    LOBYTE(v35) = *(_BYTE *)(a1 + 40);
    MiUnlockWorkingSetShared(v36 + 1024, v35);
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    *(_BYTE *)(a1 + 40) = MiLockWorkingSetShared(v36 + 1024);
    goto LABEL_11;
  }
  if ( (int)MiDuplicateCloneLeaf(a1) < 0 )
  {
LABEL_11:
    MiReturnCloneCharges(v40, v10);
    return 3221226029LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + 648));
  return 0LL;
}
