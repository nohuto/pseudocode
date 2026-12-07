/*
 * XREFs of RaidpAdapterRedirectDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqxxtt_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidUnitCompleteIrpRequest
 */

void __fastcall RaidpAdapterRedirectDpcRoutine(
        _KDPC *Dpc,
        _SLIST_HEADER *DeferredContext,
        LARGE_INTEGER SystemArgument1,
        PVOID SystemArgument2)
{
  _QWORD *QuadPart; // rdi
  LARGE_INTEGER v5; // rbx
  unsigned int v6; // ebp
  __int64 v8; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  PSLIST_ENTRY i; // rdi
  bool v15; // zf
  PSLIST_ENTRY v16; // rsi
  PSLIST_ENTRY j; // rsi
  __int64 v18; // rdx
  _IRP *v19; // rcx
  unsigned int v20; // [rsp+28h] [rbp-70h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp+18h] BYREF

  PerformanceFrequency = SystemArgument1;
  QuadPart = (_QWORD *)SystemArgument1.QuadPart;
  v5.QuadPart = 0LL;
  v6 = 0;
  if ( StorEtwLoggingEnabled && (byte_1401784B3 & 4) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v5 = PerformanceCounter;
  }
  v8 = QuadPart[8];
  if ( FirstEntrySList(DeferredContext + 4) )
  {
    for ( i = ExpInterlockedFlushSList(DeferredContext + 4); i; ++v6 )
    {
      v15 = (BYTE1(i[-1].Next) & 1) == 0;
      v16 = i - 2;
      i = i->Next;
      if ( !v15 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(*((_QWORD *)&v16[13].Next + 1), *((_DWORD *)&v16[46].Next + 3));
        BYTE1(v16[1].Next) &= ~1u;
      }
      ((void (__fastcall *)(PSLIST_ENTRY))v16[41].Next)(v16);
    }
    QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
  }
  if ( FirstEntrySList(DeferredContext + 5) )
  {
    for ( j = ExpInterlockedFlushSList(DeferredContext + 5); j; ++v6 )
    {
      v18 = *((_QWORD *)&j[3].Next + 1);
      v19 = (_IRP *)&j[-8];
      j = j->Next;
      RaidUnitCompleteIrpRequest(v19, *(_DWORD *)(v18 + 24));
    }
  }
  PerformanceFrequency.HighPart = SharedUserData.TickCount.High1Time;
  PerformanceFrequency.LowPart = 0;
  if ( v6 > *(_DWORD *)(v8 + 4772) )
  {
    *(_DWORD *)(v8 + 4772) = v6;
  }
  if ( StorEtwLoggingEnabled && (byte_1401784B3 & 4) != 0 && v6 >= 0x19 )
  {
    PerformanceFrequency.QuadPart = 1LL;
    if ( UseQPCTime )
    {
      v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
    }
    else
    {
      v10.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    if ( v10.QuadPart > 0 && v10.QuadPart < v5.QuadPart )
    {
      v12 = v10.QuadPart - v5.QuadPart - 1;
    }
    else
    {
      v12 = v10.QuadPart - v5.QuadPart;
    }
    if ( UseQPCTime )
    {
      v11 = PerformanceFrequency;
      v13 = 0LL;
      if ( PerformanceFrequency.QuadPart && v12 )
      {
        v13 = 10000
            * (1000 * (v12 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
            / PerformanceFrequency.QuadPart
            + 10000
            * (1000 * (v12 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
             + 1000 * (v12 / PerformanceFrequency.QuadPart));
      }
    }
    else
    {
      v13 = v12;
    }
    if ( (byte_1401784B3 & 4) != 0 )
    {
      v20 = *(_DWORD *)(v8 + 56);
      McTemplateK0pzqqxxtt_EtwWriteTransfer(
        v11.QuadPart,
        v20,
        v13,
        RaidpAdapterRedirectDpcRoutine,
        L"RaidpAdapterRedirectDpcRoutine",
        v20,
        v6,
        v12,
        v13,
        0,
        0);
    }
  }
  if ( FeatureFixDpcRedirectionIoLoss && (FirstEntrySList(DeferredContext + 4) || FirstEntrySList(DeferredContext + 5)) )
  {
    KeInsertQueueDpc((PRKDPC)DeferredContext, QuadPart, 0LL);
  }
}
