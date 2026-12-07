/*
 * XREFs of NtAlertThreadByThreadIdEx
 * Callers:
 *     DifNtAlertThreadByThreadIdExWrapper
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     ExFastReferenceHandleTableEntry
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     IoThreadToProcess
 *     KeAbIsValidUserModeLockAddress
 *     KeAlertThreadByThreadIdEx
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObject
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 */

NTSTATUS NtAlertThreadByThreadIdEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  void *v2; // r8
  struct _KTHREAD *CurrentThread; // rbp
  struct _KTHREAD *v4; // rsi
  signed __int64 *v6; // rax
  signed __int64 *v7; // r14
  int v8; // eax
  ULONG_PTR HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  NTSTATUS v11; // ebx
  bool v12; // zf
  int v14; // ecx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  signed __int32 v17[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v18[5]; // [rsp+20h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  --CurrentThread->SpecialApcDisable;
  *(_OWORD *)v18 = 0LL;
  if ( ((unsigned __int16)ThreadId & 0x3FC) == 0 )
  {
    goto LABEL_22;
  }
  v6 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_22;
  }
  v8 = ExFastReferenceHandleTableEntry(PspCidTable, v6, v18);
  if ( v8 < 0 )
  {
    if ( v8 == -1 )
    {
      if ( !ExLockHandleTableEntry(PspCidTable, v7) )
      {
        goto LABEL_22;
      }
      HandlePointer = ExGetHandlePointer(v7);
      if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
      {
        v14 = 0;
        if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
        {
          v14 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v7);
        }
        _m_prefetchw((const void *)(HandlePointer - 48));
        v15 = *(_QWORD *)(HandlePointer - 48);
        while ( v15 )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(HandlePointer - 48),
                  v15 + (unsigned int)(v14 + 1),
                  v15);
          if ( v16 == v15 )
          {
            ExUnlockHandleTableEntry(PspCidTable, v7);
            goto LABEL_5;
          }
        }
        *v7 &= 0xFFFFFFFFFFFE0001uLL;
      }
      HandlePointer = 0LL;
      ExUnlockHandleTableEntry(PspCidTable, v7);
    }
    else
    {
      HandlePointer = 0LL;
    }
  }
  else
  {
    HandlePointer = ExGetHandlePointer(v18);
    if ( (*(_BYTE *)HandlePointer & 0x7F) != 6 )
    {
      ObDereferenceObjectExWithTag2(HandlePointer, 1, 1953261124LL, 0);
      goto LABEL_22;
    }
  }
LABEL_5:
  if ( !HandlePointer )
  {
LABEL_22:
    v11 = STATUS_INVALID_CID;
    goto LABEL_10;
  }
  ObpTraceObjectReferenceIfActive(HandlePointer - 48, 1LL, 1953261124LL);
  if ( IoThreadToProcess((PETHREAD)HandlePointer) == PsIdleProcess )
  {
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
  {
    _InterlockedOr(v17, 0);
    if ( (*(_QWORD *)(HandlePointer + 1424) & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(HandlePointer + 1424));
    }
    if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
    {
      goto LABEL_21;
    }
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( !PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo) )
  {
LABEL_21:
    ObfDereferenceObject((PVOID)HandlePointer);
    goto LABEL_22;
  }
  v4 = (struct _KTHREAD *)HandlePointer;
  v11 = 0;
LABEL_10:
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v11 < 0 )
  {
    return v11;
  }
  if ( v4->Process == CurrentThread->Process )
  {
    if ( CurrentThread == v4 || !KeAbIsValidUserModeLockAddress((__int64)Lock) )
    {
      Lock = 0LL;
    }
    KeAlertThreadByThreadIdEx((__int64)v4, (struct _KTHREAD *)Lock, v2);
    ObfDereferenceObject(v4);
    return 0;
  }
  else
  {
    ObfDereferenceObject(v4);
    return STATUS_ACCESS_DENIED;
  }
}
