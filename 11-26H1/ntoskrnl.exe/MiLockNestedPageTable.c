/*
 * XREFs of MiLockNestedPageTable
 * Callers:
 *     MiClearPteAccessed
 *     MiCreateSystemPageTable
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteVa
 *     MiEvictPageTableLock
 *     MiGetNextPageTablePte
 *     MiInitializeSystemPageTable
 *     MiMakeSystemLeavesNonZero
 *     MiOutPageSingleKernelStack
 *     MiResolvePageTablePage
 *     MiRewritePteWithLockBit
 *     MiSetVaAgeListEx
 *     MiValidWriteFaultProcess
 *     MiWsleFlush
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 */

void __fastcall MiLockNestedPageTable(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned int v5; // edi
  signed __int64 v6; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  char v8; // al
  volatile __int64 *v9; // rdx
  __int64 v10; // rbx
  _KLOCK_QUEUE_HANDLE *v11; // r8
  struct _KLOCK_ENTRY *v12; // rax
  __int64 v13; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v16; // rdx
  signed __int64 v17; // rax
  unsigned __int64 v18; // rax
  char v19; // si
  unsigned __int32 v20; // edx
  int *v21; // rdi
  int v22; // r14d
  bool v23; // zf
  signed __int32 v24; // eax
  int v25; // ecx
  signed __int32 v26; // eax
  _KSCHEDULING_GROUP_POLICY v27; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = (volatile __int64 *)&unk_140E2ECE0;
        v10 = 1LL;
      }
      else if ( v8 == 5 )
      {
        v9 = (volatile __int64 *)&unk_140E2ECD8;
        v10 = 0LL;
      }
      else
      {
        v9 = (volatile __int64 *)&unk_140E2ECF0;
        v10 = 3LL;
      }
    }
    else
    {
      v9 = (volatile __int64 *)(a1 + 176);
      v10 = 2LL;
    }
    CurrentPrcb->SelfmapLockHandle[v10].LockQueue.Lock = (unsigned __int64 *volatile)v9;
    v11 = &CurrentPrcb->SelfmapLockHandle[v10];
    v11->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v9, (__int64)v11);
      if ( v12 )
      {
        KxWaitForLockOwnerShip((__int64)&CurrentPrcb->SelfmapLockHandle[v10], v12);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&CurrentPrcb->SelfmapLockHandle[v10], v9);
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
         || a2 < 0xFFFFF6FB7DBED000uLL
         || a2 > 0xFFFFF6FB7DBEDFFFuLL
         || (v13 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v27.Value = 0;
      v18 = (unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5;
      v19 = (2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F;
      v20 = dword_140E2E02C[v18];
      v21 = &dword_140E2E02C[v18];
      v22 = 2 << v19;
      do
      {
        while ( ((v20 >> v19) & 1) != 0 )
        {
          if ( ((v20 >> v19) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx(&v27);
              v20 = *v21;
            }
            while ( (((unsigned int)*v21 >> v19) & 1) != 0 );
          }
          else
          {
            v25 = v20 | v22;
            v26 = _InterlockedCompareExchange(v21, v20 | v22, v20);
            v23 = v20 == v26;
            v20 = v26;
            if ( v23 )
            {
              v20 = v25;
            }
          }
        }
        v24 = _InterlockedCompareExchange(v21, ~(2 << v19) & (v20 | (1 << v19)), v20);
        v23 = v20 == v24;
        v20 = v24;
      }
      while ( !v23 );
    }
    else
    {
      v4 = *(_QWORD *)a2;
      v5 = 0;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v4 & 1) != 0
        && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0)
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
              v16 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
              if ( (v16 & 0x20) != 0 )
              {
                v4 |= 0x20uLL;
              }
              if ( (v16 & 0x42) != 0 )
              {
                v4 |= 0x42uLL;
              }
            }
          }
        }
      }
      while ( (v4 & 1) != 0 )
      {
        if ( (v4 & 0x1000000000000000LL) != 0 )
        {
          if ( ((v4 >> 60) & 2) != 0 )
          {
            do
            {
              if ( (++v5 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v5);
              }
              else
              {
                _mm_pause();
              }
              v4 = *(_QWORD *)a2;
            }
            while ( (*(_QWORD *)a2 & 0x1000000000000000LL) != 0 );
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v17 = _InterlockedCompareExchange64((volatile signed __int64 *)a2, v4 | 0x2000000000000000LL, v4);
            if ( v4 == v17 )
            {
              v4 |= 0x2000000000000000uLL;
            }
            else
            {
              v4 = v17;
            }
          }
        }
        else
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v6 = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)a2,
                 v4 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                 v4);
          if ( v4 == v6 )
          {
            return;
          }
          v4 = v6;
        }
      }
    }
  }
  else
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 4 * ((a2 >> 3) & 0x1FF)));
  }
}
