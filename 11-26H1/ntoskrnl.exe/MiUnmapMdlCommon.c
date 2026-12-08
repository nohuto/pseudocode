/*
 * XREFs of MiUnmapMdlCommon
 * Callers:
 *     MmUnmapLockedRestartPages
 *     MmUnmapReservedMapping
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecreaseUsedPtes
 *     MiDereferenceIoPages
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiReleaseProcessorFlushList
 *     MiRewritePteWithLockBit
 *     MiSetPfnContainingFrame
 *     MiSplitPageChain
 *     MiUnlinkPageChainHead
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiUnmapMdlCommon(ULONG_PTR a1, __int64 a2, int a3, __int64 a4, ULONG_PTR BugCheckParameter4)
{
  void *v7; // rax
  unsigned __int64 v8; // rdx
  ULONG_PTR v9; // r15
  int v10; // r13d
  unsigned __int64 DemandZeroPte; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v14; // bp
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r15
  bool v19; // cf
  unsigned __int64 v20; // r15
  char result; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int8 v24; // bp
  KIRQL v25; // bl
  __int64 v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // r15
  __int64 *v30; // rdi
  int v31; // edx
  unsigned __int64 ValidPte; // rbx
  unsigned __int8 v33; // bp
  ULONG_PTR ContainingPageTable; // rax
  __int64 *ProcessorFlushList; // [rsp+30h] [rbp-B8h]
  ULONG_PTR v36; // [rsp+38h] [rbp-B0h]
  unsigned __int64 *v37; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v38; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v39; // [rsp+50h] [rbp-98h]
  ULONG_PTR v40; // [rsp+58h] [rbp-90h]
  unsigned __int64 v41; // [rsp+58h] [rbp-90h]
  _QWORD *v42; // [rsp+60h] [rbp-88h]
  __int64 v43; // [rsp+68h] [rbp-80h]
  unsigned __int8 v44; // [rsp+70h] [rbp-78h]
  __int64 v45; // [rsp+78h] [rbp-70h]
  __int128 v46; // [rsp+80h] [rbp-68h] BYREF
  __int64 v47; // [rsp+90h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v48; // [rsp+F0h] [rbp+8h] BYREF
  int v49; // [rsp+F8h] [rbp+10h]
  ULONG_PTR BugCheckParameter3; // [rsp+100h] [rbp+18h]
  __int64 v51; // [rsp+108h] [rbp+20h]

  LODWORD(BugCheckParameter3) = a3;
  v47 = 0LL;
  v42 = (_QWORD *)(a4 + 48);
  LODWORD(v51) = a2 == 0 ? 8 : 0;
  v7 = (void *)a2;
  v8 = 0LL;
  v46 = 0LL;
  if ( !v7 )
  {
    v7 = &unk_140E37580;
  }
  v45 = (__int64)v7;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v36 = v9;
  v40 = v9 + 8 * BugCheckParameter4;
  v10 = 1;
  v37 = (unsigned __int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (*v37 & 0x80u) == 0LL )
  {
    v39 = 1LL;
    DemandZeroPte = 0LL;
    v43 = 8LL;
  }
  else
  {
    v39 = 512LL;
    DemandZeroPte = MiMakeDemandZeroPte(16);
    v43 = 4096LL;
  }
  v48.Value = v8;
  v12 = v8;
  v38 = v8;
  CurrentIrql = KeGetCurrentIrql();
  v44 = CurrentIrql;
  if ( a2 )
  {
    v49 = 1;
    if ( CurrentIrql == 2 )
    {
      v14 = 17;
      MiLockWorkingSetSharedAtDpc(a2);
    }
    else
    {
      v14 = MiLockWorkingSetShared((_KPROCESS *)a2);
    }
  }
  else
  {
    v49 = v8;
    if ( KeGetCurrentIrql() == 2 )
    {
      v14 = 17;
    }
    else
    {
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags != (_DWORD)v8 )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(v14, v8);
      }
    }
  }
  ProcessorFlushList = MiGetProcessorFlushList();
  MiInitializeTbFlushList((__int64)ProcessorFlushList, v45, *((_DWORD *)ProcessorFlushList + 3), v51, 1);
  v16 = 0LL;
  v51 = 0LL;
  while ( v9 < v40 )
  {
    if ( v49 )
    {
      if ( v12 )
      {
        if ( (v9 & 0xFFF) != 0 )
        {
          goto LABEL_29;
        }
        if ( v48.Value )
        {
          MiDecreaseUsedPtes(v15, v12, v48.Value);
          v15 = (__int64)ProcessorFlushList;
          v48.Value = 0;
        }
        MiFlushTbList(v15);
        MiUnlockPageTableInternal(a2, v12);
      }
      v38 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(a2, v38, 0);
    }
    else
    {
      if ( (v9 & 0xFFF) != 0 )
      {
        goto LABEL_29;
      }
      MiFlushTbList(v15);
    }
    v16 = v51;
    v15 = (__int64)ProcessorFlushList;
LABEL_29:
    if ( v39 == 1 )
    {
      v17 = *(_QWORD *)v9;
      if ( (*(_QWORD *)v9 & 1) == 0 )
      {
        KeBugCheckEx(0xDAu, 0x10BuLL, a1, (unsigned int)BugCheckParameter3, BugCheckParameter4);
      }
      ++v48.Value;
      *(_QWORD *)v9 = 0LL;
      MiInsertTbFlushEntry(v15, (__int64)((v9 << 25) - v16) >> 16, 1LL, 0);
      v18 = v17 >> 12;
    }
    else
    {
      v17 = *v37;
      if ( (*v37 & 0x80u) == 0LL || (v18 = v17 >> 12, *v42 != ((v17 >> 12) & 0xFFFFFFFFFFLL)) )
      {
        KeBugCheckEx(0xDAu, 0x10EuLL, a1, (unsigned int)BugCheckParameter3, BugCheckParameter4);
      }
      MiRewritePteWithLockBit(a2, 0, (unsigned __int64)v37, DemandZeroPte);
      MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, 1, (unsigned __int64)v37++);
    }
    v42 = (_QWORD *)((char *)v42 + v43);
    v36 += v43;
    v15 = (__int64)ProcessorFlushList;
    v19 = (v17 & 0x200) != 0;
    v12 = v38;
    v16 = v51;
    if ( v19
      || (v20 = v18 & 0xFFFFFFFFFFLL, v20 <= qword_140E2DB60)
      && (v16 = v51, v15 = (__int64)ProcessorFlushList, ((*(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0) )
    {
      v9 = v36;
    }
    else
    {
      MiDereferenceIoPages(1, v20, v39);
      v15 = (__int64)ProcessorFlushList;
      v16 = v51;
      v12 = v38;
      v9 = v36;
    }
  }
  MiFlushTbList(v15);
  result = MiReleaseProcessorFlushList();
  if ( v49 )
  {
    if ( v12 )
    {
      if ( v48.Value )
      {
        MiDecreaseUsedPtes(v23, v12, v48.Value);
      }
      MiUnlockPageTableInternal(a2, v12);
    }
    LOBYTE(v22) = v14;
    MiUnlockWorkingSetShared(a2, v22);
  }
  else if ( v14 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    result = v14;
    __writecr8(v14);
  }
  if ( v39 != 1 )
  {
    v24 = v44;
    if ( v44 == 2 )
    {
      v25 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34F28);
    }
    else
    {
      v25 = ExAcquireSpinLockExclusive(&dword_140E34F28);
    }
    MiSplitPageChain((__int64)&xmmword_140E34F38, BugCheckParameter4 >> 9, &v46);
    if ( v25 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F28);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E34F28, v25);
    }
    v27 = ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    result = 0;
    v28 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v29 = 0LL;
    v41 = v28;
    if ( a2 )
    {
      if ( v44 == 2 )
      {
        LOBYTE(BugCheckParameter4) = 17;
        result = MiLockWorkingSetSharedAtDpc(a2);
      }
      else
      {
        result = MiLockWorkingSetShared((_KPROCESS *)a2);
        LOBYTE(BugCheckParameter4) = result;
      }
    }
    else
    {
      v10 = 0;
      LOBYTE(BugCheckParameter4) = 17;
    }
    if ( v27 < v28 )
    {
      do
      {
        if ( !v10 )
        {
          goto LABEL_69;
        }
        if ( v29 )
        {
          if ( (v27 & 0xFFF) != 0 )
          {
            goto LABEL_69;
          }
          MiUnlockPageTableInternal(a2, v29);
        }
        v29 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal(a2, v29, 0);
LABEL_69:
        v30 = MiUnlinkPageChainHead((__int64)&v46);
        ValidPte = MiMakeValidPte(v27, (__int64)(v30 + 0x44000000000LL) / 48, -1879048186);
        if ( v10 || v24 == 2 )
        {
          v33 = 17;
          v48.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v30 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v48);
            }
            while ( v30[3] < 0 );
          }
        }
        else
        {
          v33 = KeGetCurrentIrql();
          if ( v33 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v31) = 2;
            KiRaiseIrqlProcessIrqlFlags(v33, v31);
          }
          v48.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v30 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v48);
            }
            while ( v30[3] < 0 );
          }
        }
        v30[1] = v27;
        ContainingPageTable = MiGetContainingPageTable(v27);
        MiSetPfnContainingFrame((__int64)v30, ContainingPageTable);
        result = -1;
        *v30 = 0LL;
        _InterlockedAnd64(v30 + 3, 0x7FFFFFFFFFFFFFFFuLL);
        if ( v33 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v33);
          }
          result = v33;
          __writecr8(v33);
        }
        v24 = v44;
        *(_QWORD *)v27 = ValidPte;
        v27 += 8LL;
      }
      while ( v27 < v41 );
    }
    if ( v10 )
    {
      if ( v29 )
      {
        MiUnlockPageTableInternal(a2, v29);
      }
      LOBYTE(v26) = BugCheckParameter4;
      MiUnlockWorkingSetShared(a2, v26);
    }
  }
  return result;
}
