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
  int v23; // r9d
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r9d
  int v27; // ecx
  ULONG_PTR ContainingPageTable; // rsi
  __int64 v29; // r15
  __int64 v30; // rsi
  __int64 v31; // rbx
  char v32; // al
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // [rsp+20h] [rbp-58h]
  __int64 *v36; // [rsp+28h] [rbp-50h]
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp+10h]
  __int64 v39; // [rsp+90h] [rbp+18h]
  _QWORD *v40; // [rsp+98h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 304);
  v4 = *(__int64 **)(a1 + 312);
  v5 = *(_QWORD *)(a1 + 8);
  BugCheckParameter4 = *(_QWORD *)(a1 + 320);
  v35 = v1;
  v40 = (_QWORD *)v3;
  v36 = v4;
  PrototypePteDirect = MiMakePrototypePteDirect(BugCheckParameter4);
  v8 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v1 + 1198));
  v9 = *(unsigned __int16 *)(v5 + 1198);
  v39 = v8;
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
    v12 = MiLockTransitionLeafPageEx(v3, 0LL, 0);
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
          v38 = 0LL;
          *(_QWORD *)BugCheckParameter4 = v14;
          MI_MAKE_PROTECT_WRITE_COPY(v22);
          v24 = v20[2];
          if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
          {
            v24 = v24 & 0xF00000000000001FuLL | 0x20;
            ++*(_QWORD *)(a1 + 256);
          }
          v20[2] = (unsigned int)v18 | v24 & 0xFFFFFFFFFFFFFFE0uLL;
          if ( (v10 & 5) != 0 )
          {
            v20[1] = 1LL;
          }
          if ( (*(_QWORD *)(v13 + 16) & 4LL) != 0 )
          {
            v21 = *(_QWORD *)(v13 + 16);
            v32 = *(_BYTE *)(v13 + 34) & 7;
            v38 = v21;
            if ( v32 == 3 )
            {
              MiUnlinkPageFromListEx(v13, 0);
              v33 = 1;
            }
            else
            {
              v33 = v23;
            }
            *(_QWORD *)(v13 + 16) &= ~4uLL;
            if ( v33 )
            {
              MiInsertPageInList(v13, 8u);
            }
          }
          *(_QWORD *)(v13 + 8) = v20;
          v25 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v13 + 40) >> 43) & 0x3FFLL));
          if ( (*(_BYTE *)(v13 + 34) & 7) != 2 || (unsigned int)MiGetPfnSlabType(v13) == 9 )
          {
            v27 = 1;
            if ( *(__int64 *)(v13 + 40) < 0 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v25 + 7616));
            }
            else
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v25 + 16704));
            }
          }
          else
          {
            v27 = v26;
          }
          *(_QWORD *)(v13 + 40) |= 0x8000000000000000uLL;
          if ( v27 )
          {
            if ( *(__int64 *)(v13 + 40) >= 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v25 + 16704), 1uLL);
            }
            else
            {
              _InterlockedAdd64((volatile signed __int64 *)(v25 + 7616), 1uLL);
            }
          }
          MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(v13 + 16));
          ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v20);
          v29 = *(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL;
          MiSetPfnContainingFrame(v13, ContainingPageTable);
          MiTransferPageFileOwnership(v13, (__int64)v40);
          v30 = 48 * ContainingPageTable - 0x220000000000LL;
          LODWORD(BugCheckParameter4) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter4);
            }
            while ( *(__int64 *)(v30 + 24) < 0 );
          }
          *(_QWORD *)(v30 + 24) = (*(_QWORD *)(v30 + 24) + 1LL) ^ (*(_QWORD *)(v30 + 24) ^ (*(_QWORD *)(v30 + 24) + 1LL)) & 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *v40 = PrototypePteDirect;
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v21 )
          {
            if ( (v21 & 8) != 0 )
            {
              v38 &= ~8uLL;
              v21 = v38;
            }
            MiReleasePageFileInfo(v39, v21, 1);
          }
          if ( (*(_DWORD *)(a1 + 248) & 1) != 0 && (_DWORD)v18 != 24 )
          {
            PrototypePteDirect |= 8uLL;
          }
          v31 = *(_QWORD *)(a1 + 328);
          LODWORD(BugCheckParameter4) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter4);
            }
            while ( *(__int64 *)(v31 + 24) < 0 );
          }
          *v36 = PrototypePteDirect;
          MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
          MiLockAndDecrementShareCount(48 * v29 - 0x220000000000LL, 2);
          _InterlockedDecrement64((volatile signed __int64 *)(v35 + 648));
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
  MiReturnCloneCharges(v39, v10);
  LOBYTE(v10) = 0;
  v17 = 48LL * *(_QWORD *)(a1 + 336) - 0x220000000000LL;
  LODWORD(BugCheckParameter4) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter4);
    }
    while ( *(__int64 *)(v17 + 24) < 0 );
  }
  MiFinalizePageAttribute(v17, v15, 9);
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (*(_BYTE *)(v13 + 34) & 0x28) == 0x28 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockClonePageTable(a1, v11);
    LOBYTE(v34) = *(_BYTE *)(a1 + 40);
    MiUnlockWorkingSetShared(v35 + 1024, v34);
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    *(_BYTE *)(a1 + 40) = MiLockWorkingSetShared((_KPROCESS *)(v35 + 1024));
    goto LABEL_11;
  }
  if ( (int)MiDuplicateCloneLeaf(a1) < 0 )
  {
LABEL_11:
    MiReturnCloneCharges(v39, v10);
    return 3221226029LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + 648));
  return 0LL;
}
