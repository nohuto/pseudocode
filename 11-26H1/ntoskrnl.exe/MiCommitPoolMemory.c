/*
 * XREFs of MiCommitPoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     RtlpHpEnvAllocVA
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     KeShouldYieldProcessor
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiClearNonPagedPtes
 *     MiCreatePoolPageTables
 *     MiFastLockLeafPageTable
 *     MiFillPoolCommitPageTable
 *     MiLinkPoolCommitChain
 *     MiLockLowestValidPageTableEx
 *     MiLockPoolCommitWs
 *     MiLockWorkingSetSharedAtDpc
 *     MiLogPerfMemoryRangeEvent
 *     MiReturnExcessPoolCommit
 *     MiShouldTrimUnusedSegments
 *     MiUnlockPageTableInternal
 *     MiUnlockPoolCommitWs
 *     PsGetNextPartition
 */

__int64 __fastcall MiCommitPoolMemory(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v5; // rcx
  __int16 v6; // dx
  int v7; // eax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 i; // rdi
  unsigned __int64 v11; // rdx
  __int64 v12; // r14
  ULONG_PTR v13; // rdi
  int v14; // eax
  int v15; // r9d
  unsigned __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 *v18; // rax
  __int64 v19; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v21; // rax
  unsigned int v22; // edi
  struct _KPRCB *CurrentPrcb; // r8
  char v25; // cl
  __int64 v26; // rdx
  __int64 v27; // rcx
  volatile signed __int64 *v28; // rax
  int PoolPageTables; // edi
  unsigned __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // [rsp+28h] [rbp-80h]
  unsigned __int64 v33; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-70h]
  _BYTE v35[20]; // [rsp+40h] [rbp-68h]
  int v36; // [rsp+54h] [rbp-54h]
  _QWORD *v37; // [rsp+B0h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  v3 = (((*(_QWORD *)a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = *(_QWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 103) = CurrentIrql;
  MiLockWorkingSetSharedAtDpc(v5);
  while ( v3 <= *(_QWORD *)(a1 + 80) )
  {
    v11 = *(_QWORD *)(a1 + 88);
    if ( v11 )
    {
      if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v25 = *(_DWORD *)(v1 + 184) & 0xF;
        if ( v25 )
        {
          if ( v25 == 7 )
          {
            v26 = 1LL;
          }
          else
          {
            v26 = 3LL;
            if ( v25 == 5 )
            {
              v26 = 0LL;
            }
          }
        }
        else
        {
          v26 = 2LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v26]);
      }
      else if ( (*(_DWORD *)(v1 + 184) & 0xF) != 0
             || v11 < 0xFFFFF6FB7DBED000uLL
             || v11 > 0xFFFFF6FB7DBEDFFFuLL
             || (v27 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v1 + 184) & 0xF) != 0 && v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v11 + 0x90482413000LL) >> 3)) >> 5],
            ~(3 << (2 * ((__int64)(v11 + 0x90482413000LL) >> 3))));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v11, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v27
                                                                          + 4LL * (((unsigned int)v11 >> 3) & 0x1FF)));
      }
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 103) < 2u )
    {
      if ( (*(_DWORD *)(v1 + 184) & 0xFu) <= 5 )
      {
        v18 = (__int64 *)(v1 + 192);
        if ( (*(_DWORD *)(v1 + 184) & 0xF) == 1 )
        {
          v18 = &qword_140E37BC0;
        }
        v19 = *v18;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v21 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)((v21 << 6) + v19) & 0x40000000) != 0 )
        {
          goto LABEL_40;
        }
      }
      if ( KeShouldYieldProcessor() )
      {
LABEL_40:
        MiUnlockPoolCommitWs(a1);
        MiLockPoolCommitWs(a1);
      }
    }
    v12 = *(_QWORD *)(a1 + 72);
    v37 = 0LL;
    v13 = (__int64)(v3 << 25) >> 16;
    v14 = MiFastLockLeafPageTable(v12, v13, 0);
    v15 = v14;
    if ( v14
      && (v33 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
          v34 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
          *(_QWORD *)v35 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
          *(_QWORD *)&v35[8] = ((*(_QWORD *)v35 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
          v16 = *(&v33 + v14),
          v17 = (_QWORD *)*(&v32 + v14),
          v37 = v17,
          v16) )
    {
      if ( v14 == 1 )
      {
        goto LABEL_31;
      }
      if ( v14 != 2 )
      {
        goto LABEL_65;
      }
    }
    else
    {
      v28 = MiLockLowestValidPageTableEx(v12, v3, (unsigned __int64 *)&v37, 0);
      v17 = v37;
      v16 = (unsigned __int64)v28;
      if ( v37 == (_QWORD *)v3 )
      {
        v15 = 1;
LABEL_31:
        if ( (*(_BYTE *)(a1 + 100) & 4) != 0 )
        {
          KeBugCheckEx(0x1Au, 0x5301uLL, v13, 0LL, 0LL);
        }
        goto LABEL_60;
      }
      if ( v37 != (_QWORD *)(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
      {
        goto LABEL_64;
      }
      v15 = 2;
    }
    if ( (*v17 & 1) != 0 )
    {
      if ( (*v17 & 0x80u) != 0LL )
      {
        KeBugCheckEx(0x1Au, 0x5302uLL, v13, 0LL, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 100) & 4) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x5303uLL, v13, 0LL, 0LL);
      }
    }
    else if ( (*(_BYTE *)(a1 + 100) & 4) != 0 )
    {
      goto LABEL_60;
    }
LABEL_64:
    v15 = 0;
    if ( v16 )
    {
LABEL_65:
      MiUnlockPageTableInternal(v12, v16);
      *(_QWORD *)(a1 + 88) = 0LL;
      goto LABEL_66;
    }
LABEL_60:
    *(_QWORD *)(a1 + 88) = v16;
    if ( v15 )
    {
      MiLinkPoolCommitChain(a1, v3);
      v3 = (v3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    else
    {
LABEL_66:
      MiUnlockPoolCommitWs(a1);
      PoolPageTables = MiCreatePoolPageTables(a1, v3);
      MiLockPoolCommitWs(a1);
      if ( !PoolPageTables )
      {
        *(_WORD *)(a1 + 100) |= 1u;
        break;
      }
    }
  }
  MiFillPoolCommitPageTable(a1);
  MiUnlockPoolCommitWs(a1);
  v6 = *(_WORD *)(a1 + 100);
  if ( (v6 & 1) != 0 )
  {
    if ( (v6 & 2) == 0 )
    {
      v30 = *(_QWORD *)a1;
      v31 = (*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL;
      if ( v3 != v31 - 0x98000000000LL )
      {
        v36 = 0;
        *(_OWORD *)&v35[4] = 0LL;
        v34 = (__int64)(v3 - v31 + 0x98000000000LL) >> 3;
        v35[4] = (v6 & 4) != 0;
        if ( (v6 & 0x100) != 0 )
        {
          v35[4] = ((v6 & 4) != 0) | 2;
        }
        *(_DWORD *)v35 = 0x4000;
        v33 = v30;
        MiClearNonPagedPtes(&v33);
      }
    }
    v22 = -1073741670;
  }
  else
  {
    if ( (v6 & 0x104) == 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent(*(_QWORD *)a1, 0LL, 0xBuLL, *(_QWORD *)(a1 + 8));
    }
    v7 = *(_DWORD *)(a1 + 64);
    v8 = *(_QWORD *)(a1 + 48);
    switch ( v7 )
    {
      case 4:
        v9 = v8 + _InterlockedExchangeAdd64(&qword_140E2C948, v8);
        if ( (v9 >= *(_QWORD *)&MiState || *(_QWORD *)&MiState - v9 < 0x300)
          && qword_140E3DAC0 >= (unsigned __int64)qword_140E3C3E0
          && MiShouldTrimUnusedSegments(&MiSystemPartition) )
        {
          for ( i = PsGetNextPartition(0LL); i; i = PsGetNextPartition(i) )
          {
            if ( *(_QWORD *)(*(_QWORD *)i + 2440LL) )
            {
              KeSetEvent((PRKEVENT)(*(_QWORD *)i + 2168LL), 0, 0);
            }
          }
        }
        break;
      case 5:
        _InterlockedExchangeAdd64(&qword_140E369D0, v8);
        break;
      case 14:
        _InterlockedExchangeAdd64(&qword_140E2C950, v8);
        break;
      default:
        _InterlockedExchangeAdd64(0LL, v8);
        break;
    }
    v22 = 0;
  }
  MiReturnExcessPoolCommit(a1);
  return v22;
}
