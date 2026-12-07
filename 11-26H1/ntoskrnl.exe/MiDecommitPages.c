/*
 * XREFs of MiDecommitPages
 * Callers:
 *     MiDecommitPagedPool
 *     MiDecommitRegion
 *     MiDeleteBootRange
 *     MiDeleteKernelStackPages
 *     MiFreeBootDriverPages
 *     MiFreeInitializationCode
 *     MiMapImageScpCfgPages
 *     MiRemoveMappedPtes
 *     MiUnloadSystemImage
 *     MmReturnChargesToLockPagedPool
 *     MmStoreAllocateVirtualMemory
 *     MmStoreDecommitVirtualMemory
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 *     MiDecayPfnFullyInitialized
 *     MiDecommitAddToList
 *     MiDecommitFreePagesTail
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHandleProtoFormatPte
 *     MiDecommitHandleTransitionPte
 *     MiDecommitHandleZeroPte
 *     MiDecommitInitializePacket
 *     MiDecommitLargePte
 *     MiDecommitLockNewPageTable
 *     MiDecommitPagesTail
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiReducePteUseCount
 *     MiReleaseProcessorFlushList
 *     MiRemoveWsleList
 *     MiReturnPagedPoolLockCharge
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiDecommitPages(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8)
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  unsigned int v16; // ecx
  unsigned __int64 v17; // r9
  char v18; // al
  int v19; // r9d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebx
  unsigned int DpcTimeCount; // esi
  int v23; // r8d
  _KTHREAD *NextThread; // rax
  unsigned __int64 v25; // rdx
  __int64 *v26; // rbx
  unsigned int v27; // ebx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rax
  __int64 v31; // rdx
  int v32; // edi
  unsigned __int64 v33; // rdx
  __int64 *v34; // rbx
  unsigned int v35; // ebx
  __int64 *v36; // rcx
  __int64 v37; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v39; // rax
  unsigned int i; // r10d
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  _BYTE v44[16]; // [rsp+58h] [rbp-89h] BYREF
  __int64 *ProcessorFlushList; // [rsp+68h] [rbp-79h]
  __int64 v46; // [rsp+78h] [rbp-69h]
  __int64 v47; // [rsp+88h] [rbp-59h]
  unsigned __int64 v48; // [rsp+90h] [rbp-51h]
  unsigned __int64 v49; // [rsp+98h] [rbp-49h]
  unsigned __int64 v50; // [rsp+A0h] [rbp-41h]
  unsigned __int64 v51; // [rsp+A8h] [rbp-39h]
  unsigned int v52; // [rsp+B8h] [rbp-29h]
  unsigned int v53; // [rsp+BCh] [rbp-25h]
  PSLIST_ENTRY ListEntry; // [rsp+C0h] [rbp-21h]
  char v55; // [rsp+C8h] [rbp-19h]
  int v56; // [rsp+CCh] [rbp-15h]
  __int64 v57; // [rsp+E8h] [rbp+7h]

  memset_0(v44, 0, 0x98uLL);
  MiDecommitInitializePacket((__int64)v44, a1, a2, a3, a4, a5, a6, a7, a8);
  while ( v49 <= v50 )
  {
    v13 = v51;
    if ( BYTE1(v53) == 17 || (v51 & 0xFFF) == 0 )
    {
      if ( v52 )
      {
        v33 = v51 - 8;
        if ( (v51 - 8 < 0xFFFFF6FB7DBED000uLL || v33 > 0xFFFFF6FB7DBEDFFFuLL) && MiReducePteUseCount(v51, v33, v52) )
        {
          v53 |= 2u;
        }
        v52 = 0;
      }
      v34 = ProcessorFlushList;
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiDecommitFreePagesTail((__int64)v44);
        if ( *((_DWORD *)v34 + 4122) )
        {
          if ( (v56 & 0x100) == 0 )
          {
            MiRemoveWsleList(v46, (__int64)v34);
          }
          *((_DWORD *)v34 + 4122) = 0;
        }
        *((_DWORD *)v34 + 3094) = 0;
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
        if ( ListEntry )
        {
          MiDecayPfnFullyInitialized(ListEntry, 1LL);
          ListEntry = 0LL;
        }
      }
      v35 = v53 >> 8;
      if ( BYTE1(v53) != 17 )
      {
        if ( v48 )
        {
          MiUnlockPageTableInternal(v46, v48);
          v48 = 0LL;
        }
        MiUnlockWorkingSetShared(v46, (unsigned __int8)v35);
        v53 = v53 & 0xFFFF00FF | 0x1100;
      }
      if ( !(unsigned int)MiDecommitLockNewPageTable((__int64)v44) )
      {
        break;
      }
      v13 = v51;
    }
    v14 = *(_QWORD *)v13;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL
      && v13 <= 0xFFFFF6FB7DBED7F8uLL
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v31 = *(_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF));
            if ( (v31 & 0x20) != 0 )
            {
              v14 |= 0x20uLL;
            }
            if ( (v31 & 0x42) != 0 )
            {
              v14 |= 0x42uLL;
            }
          }
        }
      }
    }
    if ( v14 )
    {
      if ( (v14 & 1) != 0 )
      {
        if ( (v55 & 8) != 0 )
        {
          MiReturnPagedPoolLockCharge((__int64)v44, v14);
        }
        else
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            MiInitializeTbFlushList((__int64)ProcessorFlushList, v46, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
          }
          if ( ((v14 & 0x80u) == 0LL || ((v53 >> 18) & 7) == 0) && (v57 == 1 || ((v53 >> 18) & 7) != 0) )
          {
            MiDecommitAddToList((__int64)v44, v47);
          }
          else
          {
            MiDecommitLargePte((__int64)v44);
          }
        }
      }
      else if ( (v14 & 0x400) != 0 )
      {
        MiDecommitHandleProtoFormatPte((__int64)v44, v14);
      }
      else if ( (v14 & 0x800) != 0 )
      {
        if ( !(unsigned int)MiDecommitHandleTransitionPte((__int64)v44, v14) )
        {
          continue;
        }
      }
      else
      {
        MiDecommitHandlePageFileFormatPte((__int64)v44, v14);
      }
    }
    else
    {
      MiDecommitHandleZeroPte((__int64)v44);
    }
    v15 = v49 + 8 * MiPageSizes[HIWORD(v53) & 3];
    v16 = HIWORD(v53) & 3;
    v49 = v15;
    v17 = v15;
    v47 = (__int64)(v15 << 25) >> 16;
    v18 = 0;
    if ( v16 <= 1 )
    {
      for ( i = 2; i > v16; --i )
      {
        v17 = (((v17 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      }
      v18 = 2 - (BYTE2(v53) & 3);
    }
    v51 = v17;
    v53 = v53 & 0xFFE3FFFF | ((v18 & 7) << 18);
    if ( (v15 & 0x78) == 0 && (*(_DWORD *)(v46 + 184) & 0xFu) <= 5 )
    {
      v36 = (*(_DWORD *)(v46 + 184) & 0xF) == 1 ? &qword_140E37BC0 : (__int64 *)(v46 + 192);
      v37 = *v36;
      MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
      v39 = MmInternal ? MmInternal[81] : 0LL;
      if ( (*(_DWORD *)((v39 << 6) + v37) & 0x40000000) != 0 )
      {
        goto LABEL_57;
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v19 = 0;
    DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
    DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
    DpcTimeCount = CurrentPrcb->DpcTimeCount;
    if ( (DpcRequestSummary & 1) != 0 )
    {
      v23 = 1;
      if ( DpcTimeCount > 7 )
      {
        if ( CurrentPrcb->QuantumEnd )
        {
          v32 = 1;
          goto LABEL_54;
        }
        goto LABEL_82;
      }
    }
    else
    {
      v23 = 0;
      if ( CurrentPrcb->NestingLevel )
      {
        if ( DpcWatchdogCount > 7 )
        {
          if ( CurrentPrcb->QuantumEnd )
          {
            v32 = 7;
            goto LABEL_54;
          }
LABEL_82:
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v32 = 5;
            goto LABEL_54;
          }
          if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
          {
            v32 = 6;
            goto LABEL_54;
          }
LABEL_108:
          _disable();
          CurrentPrcb->DpcWatchdogCount = 0;
          CurrentPrcb->DpcTimeCount = 0;
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v42 = *SchedulerAssist;
            do
            {
              v43 = v42;
              v42 = _InterlockedCompareExchange(SchedulerAssist, v42 & 0xFFDFFFFF, v42);
            }
            while ( v43 != v42 );
            if ( (v42 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v32 = 0;
LABEL_54:
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
          {
            EtwTraceShouldYieldProcessor(v32, DpcWatchdogCount, DpcTimeCount);
          }
          if ( !v32 )
          {
            continue;
          }
LABEL_57:
          MiDecommitPagesTail((__int64)v44, 0);
          continue;
        }
        v19 = 1;
      }
      else
      {
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v32 = 2;
          goto LABEL_54;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v32 = 3;
          goto LABEL_54;
        }
        NextThread = CurrentPrcb->NextThread;
        if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
        {
          v32 = 4;
          goto LABEL_54;
        }
      }
    }
    if ( DpcWatchdogCount > 7 )
    {
      if ( v23 || v19 )
      {
        goto LABEL_82;
      }
      goto LABEL_108;
    }
  }
  if ( v52 )
  {
    v25 = v51 - 8;
    if ( (v51 - 8 < 0xFFFFF6FB7DBED000uLL || v25 > 0xFFFFF6FB7DBEDFFFuLL)
      && MiReducePteUseCount((__int64)CurrentPrcb, v25, v52) )
    {
      v53 |= 2u;
    }
    v52 = 0;
  }
  v26 = ProcessorFlushList;
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiDecommitFreePagesTail((__int64)v44);
    if ( *((_DWORD *)v26 + 4122) )
    {
      if ( (v56 & 0x100) == 0 )
      {
        MiRemoveWsleList(v46, (__int64)v26);
      }
      *((_DWORD *)v26 + 4122) = 0;
    }
    *((_DWORD *)v26 + 3094) = 0;
    MiReleaseProcessorFlushList();
    ProcessorFlushList = 0LL;
    if ( ListEntry )
    {
      MiDecayPfnFullyInitialized(ListEntry, 1LL);
      ListEntry = 0LL;
    }
  }
  v27 = v53 >> 8;
  if ( BYTE1(v53) != 17 )
  {
    if ( v48 )
    {
      MiUnlockPageTableInternal(v46, v48);
      v48 = 0LL;
    }
    MiUnlockWorkingSetShared(v46, (unsigned __int8)v27);
    v53 = v53 & 0xFFFF00FF | 0x1100;
  }
  return (v53 >> 1) & 1;
}
