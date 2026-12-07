/*
 * XREFs of MiInitializeSystemPageTable
 * Callers:
 *     MiCreateSystemPageTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 *     MiArePageContentsZero
 *     MiClearPteAccessedBitRange
 *     MiFillPhysicalPages
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializePfnForOtherProcess
 *     MiInitializeTbFlushList
 *     MiInitializeUsedPtesCount
 *     MiInsertRecursiveTbFlushEntries
 *     MiIsPageAGapPage
 *     MiLockNestedPageTable
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiReplicatePteChange
 *     MiTransformValidPteInPlace
 *     MiUnlockPageTableInternal
 *     MiWriteValidPteNewProtection
 *     MxCopyPage
 */

void __fastcall MiInitializeSystemPageTable(__int64 a1, int a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  volatile unsigned __int64 v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // r13
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v12; // r10
  char v13; // di
  ULONG_PTR ContainingPageTable; // r12
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v16; // rbx
  volatile unsigned __int64 v17; // rsi
  volatile unsigned __int64 v18; // rdi
  __int16 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 *ProcessorFlushList; // rax
  bool v23; // zf
  __int64 *v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rdi
  _QWORD *v29; // rbx
  __int64 v30; // rax
  ULONG_PTR v31; // rax
  unsigned int v33; // [rsp+88h] [rbp+10h] BYREF
  __int64 v34; // [rsp+90h] [rbp+18h]
  volatile unsigned __int64 v35; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)(a1 + 184);
  v34 = v5;
  v8 = *(_QWORD *)a3;
  v9 = (__int64 *)((__int64)(a3 << 25) >> 16);
  v10 = (a4 + 0x220000000000LL) / 48;
  if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero((a4 + 0x220000000000LL) / 48, 1LL);
    v5 = v34;
  }
  if ( a2 )
  {
    if ( (v8 & 1) != 0 )
    {
      if ( KeGetCurrentPrcb()->MmInternal )
      {
        v24 = (__int64 *)MiMapPageInHyperSpaceWorker(v10, 0LL, 0x80000000);
        v25 = (unsigned __int64)v24;
        v26 = 512LL;
        do
        {
          v27 = *v9++;
          *v24++ = v27;
          --v26;
        }
        while ( v26 );
        if ( (MiFlags & 0x8000000) == 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140E2DA49) != 0 )
        {
          v28 = (_QWORD *)v25;
          if ( v25 < v25 + 4096 )
          {
            do
            {
              if ( (*v28 & 0x21) == 0x21 )
              {
                MiWriteValidPteNewProtection((unsigned __int64)v28, *v28 & 0xFFFFFFFFFFFFFFDFuLL);
              }
              ++v28;
            }
            while ( (unsigned __int64)v28 < v25 + 4096 );
          }
        }
        v29 = (_QWORD *)((((v25 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        v30 = 1LL;
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        do
        {
          *v29++ = 0LL;
          --v30;
        }
        while ( v30 );
      }
      else
      {
        MxCopyPage(v10, v9);
      }
    }
  }
  else
  {
    v23 = (v8 & 1) == 0;
    if ( (v8 & 1) != 0 )
    {
      if ( (PVOID)((v8 >> 12) & 0xFFFFFFFFFFLL) == qword_140E363C0[0] )
      {
        goto LABEL_4;
      }
      v23 = (v8 & 1) == 0;
    }
    if ( v23 )
    {
      v9 = (__int64 *)(v5 + 168);
    }
    MiFillPhysicalPages(0LL, v10, v5, *v9);
  }
LABEL_4:
  LeafVa = MiGetLeafVa(a3);
  if ( LeafVa < 0x7FFFFFFF0000LL
    || LeafVa >= qword_140E2E200 && LeafVa <= qword_140E2E210
    || (v13 = 0, LeafVa >= v12) && LeafVa <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v13 = 2;
  }
  *(_QWORD *)a4 = 0LL;
  ContainingPageTable = MiGetContainingPageTable(a3);
  ValidPte = MiMakeValidPte(a3, v10, a2 != 0 ? -1744830458 : -1879048188);
  v16 = ValidPte;
  if ( (MiFlags & 0x8000000) == 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140E2DA49) != 0 )
  {
    v16 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
  }
  if ( a2 == 3 && (MiFlags & 0x30) != 0 && (v13 & 2) == 0 )
  {
    v31 = MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE((__int64)PsInitialSystemProcess, a3);
    v17 = *(_QWORD *)a3;
    ContainingPageTable = v31;
    v18 = *(_QWORD *)a3;
    v35 = *(_QWORD *)a3;
  }
  else
  {
    v17 = *(_QWORD *)a3;
    v35 = v17;
    LOBYTE(v18) = v17;
    if ( a2 != 3 && !v17 )
    {
      v19 = 4608;
      goto LABEL_15;
    }
  }
  v19 = 512;
  if ( (v17 & 1) != 0 && ContainingPageTable != v10 )
  {
    v19 = 2560;
  }
LABEL_15:
  MiInitializePfnForOtherProcess(v10, a3, ContainingPageTable, v19);
  if ( a2 )
  {
    if ( (v17 & 1) != 0 && (unsigned int)MiIsPageAGapPage((PVOID)((v17 >> 12) & 0xFFFFFFFFFFLL), a2) )
    {
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        MiLockNestedPageTable(*(_QWORD *)(a1 + 32), a3);
      }
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v33);
        }
        while ( *(__int64 *)(a4 + 24) < 0 );
      }
      *(_QWORD *)(a4 + 24) = *(_QWORD *)(a4 + 24) & 0xC000000000000000uLL | 0x201;
      MiInitializeUsedPtesCount(a4, 0x200u);
      _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), a3);
      }
    }
    if ( a2 == 3 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    }
  }
  if ( (v18 & 1) != 0 )
  {
    if ( (v35 & 0x20) != 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140E2DA49) != 0 )
    {
      MiClearPteAccessedBitRange(a1, a2, (volatile signed __int64 *)a3);
    }
    MiTransformValidPteInPlace((volatile __int64 *)a3, a3, v16, 64, a2);
    if ( a2 != 3 )
    {
      goto LABEL_21;
    }
    v20 = v34;
    v21 = *(_QWORD *)(v34 + 136);
    if ( !v21 )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList(
        (__int64)ProcessorFlushList,
        *(_QWORD *)(a1 + 32),
        *((_DWORD *)ProcessorFlushList + 3),
        8,
        116);
      *(_QWORD *)(v20 + 136) = v21;
    }
    MiInsertRecursiveTbFlushEntries(v21, 3, a3);
  }
  else
  {
    *(_QWORD *)a3 = v16;
    if ( a2 != 3 )
    {
LABEL_21:
      if ( !a2 && *(_DWORD *)(v34 + 120) == 3 )
      {
        v33 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a4 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v33);
          }
          while ( *(__int64 *)(a4 + 24) < 0 );
        }
        *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFF0000 | 2;
        _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      return;
    }
    v20 = v34;
  }
  if ( *(_DWORD *)(v20 + 120) != 1 )
  {
    MiReplicatePteChange(a3, 1);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
}
