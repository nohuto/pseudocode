/*
 * XREFs of NtAlertThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     ExFastReferenceHandleTableEntry
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     IoThreadToProcess
 *     KeAlertThreadByThreadIdEx
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObject
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 */

NTSTATUS NtAlertThreadByThreadId(HANDLE ThreadId)
{
  void *v1; // r8
  struct _KTHREAD *CurrentThread; // r14
  signed __int64 *v3; // rax
  signed __int64 *v4; // rdi
  int v5; // eax
  ULONG_PTR HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  NTSTATUS v8; // edi
  bool v9; // zf
  int v11; // ecx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  signed __int32 v14[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  *(_OWORD *)v15 = 0LL;
  if ( ((unsigned __int16)ThreadId & 0x3FC) == 0 )
  {
    goto LABEL_20;
  }
  v3 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId);
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_20;
  }
  v5 = ExFastReferenceHandleTableEntry(PspCidTable, v3, v15);
  if ( v5 < 0 )
  {
    if ( v5 == -1 )
    {
      if ( !ExLockHandleTableEntry(PspCidTable, v4) )
      {
        goto LABEL_20;
      }
      HandlePointer = ExGetHandlePointer(v4);
      if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
      {
        v11 = 0;
        if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
        {
          v11 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v4);
        }
        _m_prefetchw((const void *)(HandlePointer - 48));
        v12 = *(_QWORD *)(HandlePointer - 48);
        while ( v12 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(HandlePointer - 48),
                  v12 + (unsigned int)(v11 + 1),
                  v12);
          if ( v13 == v12 )
          {
            goto LABEL_26;
          }
        }
        *v4 &= 0xFFFFFFFFFFFE0001uLL;
      }
      HandlePointer = 0LL;
LABEL_26:
      ExUnlockHandleTableEntry(PspCidTable, v4);
    }
    else
    {
      HandlePointer = 0LL;
    }
  }
  else
  {
    HandlePointer = ExGetHandlePointer(v15);
    if ( (*(_BYTE *)HandlePointer & 0x7F) != 6 )
    {
      ObDereferenceObjectExWithTag2(HandlePointer, 1, 1953261124LL, 0);
      goto LABEL_20;
    }
  }
  if ( !HandlePointer )
  {
LABEL_20:
    v8 = STATUS_INVALID_CID;
    HandlePointer = 0LL;
    goto LABEL_10;
  }
  ObpTraceObjectReferenceIfActive(HandlePointer - 48, 1LL, 1953261124LL);
  if ( IoThreadToProcess((PETHREAD)HandlePointer) == PsIdleProcess )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
  {
    _InterlockedOr(v14, 0);
    if ( (*(_QWORD *)(HandlePointer + 1424) & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(HandlePointer + 1424));
    }
    if ( (*(_DWORD *)(HandlePointer + 1440) & 2) == 0 )
    {
      goto LABEL_19;
    }
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( !PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo) )
  {
LABEL_19:
    ObfDereferenceObject((PVOID)HandlePointer);
    goto LABEL_20;
  }
  v8 = 0;
LABEL_10:
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v8 >= 0 )
  {
    if ( *(_KPROCESS **)(HandlePointer + 544) == CurrentThread->Process )
    {
      KeAlertThreadByThreadIdEx((struct _KTHREAD *)HandlePointer, 0LL, v1);
      ObfDereferenceObject((PVOID)HandlePointer);
      return 0;
    }
    else
    {
      ObfDereferenceObject((PVOID)HandlePointer);
      return STATUS_ACCESS_DENIED;
    }
  }
  return v8;
}
