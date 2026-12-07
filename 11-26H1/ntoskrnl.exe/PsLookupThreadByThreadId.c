/*
 * XREFs of PsLookupThreadByThreadId
 * Callers:
 *     NtAlertMultipleThreadByThreadId
 *     PfpServiceMainThreadBoostPrep
 *     PopInitSystemSleeperThread
 *     PopManageTransitionRecordRequest
 *     PopTransitionSystemPowerStateEx
 *     PsLookupProcessThreadByCid
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCriticalProcessDeathBlamedThreadTryGet
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     ExFastReferenceHandleTableEntry
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     IoThreadToProcess
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObject
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 */

NTSTATUS __stdcall PsLookupThreadByThreadId(HANDLE ThreadId, PETHREAD *Thread)
{
  struct _KTHREAD *CurrentThread; // rbx
  NTSTATUS v4; // esi
  signed __int64 *v5; // rax
  signed __int64 *v6; // r14
  int v7; // eax
  ULONG_PTR HandlePointer; // rdi
  PESILO CurrentServerSilo; // rax
  bool v10; // zf
  int v12; // ecx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  signed __int32 v15[8]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = STATUS_INVALID_CID;
  v16 = 0LL;
  if ( ((unsigned __int16)ThreadId & 0x3FC) != 0 )
  {
    v5 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId);
    v6 = v5;
    if ( v5 )
    {
      v7 = ExFastReferenceHandleTableEntry(PspCidTable, v5, (__int64 *)&v16);
      if ( v7 < 0 )
      {
        if ( v7 == -1 )
        {
          if ( !ExLockHandleTableEntry(PspCidTable, v6) )
          {
            goto LABEL_13;
          }
          HandlePointer = ExGetHandlePointer(v6);
          if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
          {
            v12 = 0;
            if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
            {
              v12 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v6);
            }
            _m_prefetchw((const void *)(HandlePointer - 48));
            v13 = *(_QWORD *)(HandlePointer - 48);
            while ( v13 )
            {
              v14 = v13;
              v13 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(HandlePointer - 48),
                      v13 + (unsigned int)(v12 + 1),
                      v13);
              if ( v14 == v13 )
              {
                ExUnlockHandleTableEntry(PspCidTable, v6);
                goto LABEL_5;
              }
            }
            *v6 &= 0xFFFFFFFFFFFE0001uLL;
          }
          HandlePointer = 0LL;
          ExUnlockHandleTableEntry(PspCidTable, v6);
        }
        else
        {
          HandlePointer = 0LL;
        }
      }
      else
      {
        HandlePointer = ExGetHandlePointer((__int64 *)&v16);
        if ( (*(_BYTE *)HandlePointer & 0x7F) != 6 )
        {
          ObDereferenceObjectExWithTag2(HandlePointer, 1, 1953261124LL, 0);
          goto LABEL_13;
        }
      }
LABEL_5:
      if ( HandlePointer )
      {
        ObpTraceObjectReferenceIfActive(HandlePointer - 48, 1LL, 1953261124LL);
        if ( IoThreadToProcess((PETHREAD)HandlePointer) == PsIdleProcess )
        {
          goto LABEL_12;
        }
        if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
        {
          _InterlockedOr(v15, 0);
          if ( (*(_QWORD *)(HandlePointer + 1424) & 1) != 0 )
          {
            ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(HandlePointer + 1424));
          }
          if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
          {
            goto LABEL_12;
          }
        }
        CurrentServerSilo = PsGetCurrentServerSilo();
        if ( PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo) )
        {
          *Thread = (PETHREAD)HandlePointer;
          v4 = 0;
        }
        else
        {
LABEL_12:
          ObfDereferenceObject((PVOID)HandlePointer);
        }
      }
    }
  }
LABEL_13:
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v4;
}
