/*
 * XREFs of PspThreadFromTicket
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     NtSetInformationThread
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

__int64 __fastcall PspThreadFromTicket(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  signed __int64 *v6; // rax
  signed __int64 *v7; // r14
  int v8; // eax
  ULONG_PTR HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  int v11; // ebx
  bool v12; // zf
  __int64 result; // rax
  int v14; // ecx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  signed __int32 v17[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = PspWorkOnBehalfEncodingKey ^ *a1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  *(_OWORD *)v18 = 0LL;
  if ( (v3 & 0x3FC) == 0 )
  {
    goto LABEL_23;
  }
  v6 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (int)v3);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_23;
  }
  v8 = ExFastReferenceHandleTableEntry(PspCidTable, v6, v18);
  if ( v8 < 0 )
  {
    if ( v8 == -1 )
    {
      if ( !ExLockHandleTableEntry(PspCidTable, v7) )
      {
        goto LABEL_23;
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
      goto LABEL_23;
    }
  }
LABEL_5:
  if ( !HandlePointer )
  {
LABEL_23:
    v11 = -1073741813;
    goto LABEL_10;
  }
  ObpTraceObjectReferenceIfActive(HandlePointer - 48, 1LL, 1953261124LL);
  if ( IoThreadToProcess((PETHREAD)HandlePointer) == PsIdleProcess )
  {
    goto LABEL_22;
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
      goto LABEL_22;
    }
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( !PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo) )
  {
LABEL_22:
    ObfDereferenceObject((PVOID)HandlePointer);
    goto LABEL_23;
  }
  v2 = (_DWORD *)HandlePointer;
  v11 = 0;
LABEL_10:
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v11 >= 0 )
  {
    if ( (v2[360] & 1) == 0 && v2[304] == HIDWORD(v3) )
    {
      result = 0LL;
      *a2 = v2;
      return result;
    }
    v11 = -1073741275;
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)v11;
}
