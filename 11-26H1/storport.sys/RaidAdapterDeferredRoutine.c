/*
 * XREFs of RaidAdapterDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDeviceBusy
 *     RaidAdapterDeviceReady
 *     RaidAdapterLogIoError
 *     RaidAdapterPauseUnit
 *     RaidAdapterRequestTimer
 *     RaidAdapterRestartQueues
 *     RaidAdapterResumeUnit
 *     RaidAdapterSetPauseTimer
 *     RaidFreeDeferredItem
 *     RaidResumeAdapterQueue
 *     RaidUnitProcessAsyncNotification
 *     StorSetIoGatewayBusy
 *     StorSetIoGatewayNotBusy
 */

void __fastcall RaidAdapterDeferredRoutine(__int64 a1, LARGE_INTEGER *a2, char a3)
{
  __int64 v3; // rdi
  LARGE_INTEGER *v5; // rbx
  signed int LowPart; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  PKDPC Dpc; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 4184));
  LowPart = a2[4].LowPart;
  if ( LowPart == 7 )
  {
    StorSetIoGatewayBusy(*(_DWORD **)(v3 + 1024), a2[5].LowPart);
    goto LABEL_9;
  }
  if ( LowPart > 7 )
  {
    v12 = LowPart - 8;
    if ( !v12 )
    {
      StorSetIoGatewayNotBusy(*(_QWORD *)(v3 + 1024), 1);
      goto LABEL_33;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            RaidUnitProcessAsyncNotification(v3, a2[4].HighPart, (PIO_WORKITEM *)a2[5].QuadPart);
          }
        }
        else
        {
          KeSetCoalescableTimer((PKTIMER)(a2[5].QuadPart + 8), a2[6], 0, a2[7].LowPart, (PKDPC)(a2[5].QuadPart + 72));
        }
      }
      else
      {
        RaidAdapterDeviceReady(v3, a2[4].HighPart);
      }
    }
    else
    {
      RaidAdapterDeviceBusy(v3, a2[4].HighPart, a2[5].LowPart);
    }
  }
  else
  {
    v7 = LowPart - 1;
    if ( !v7 )
    {
      RaidAdapterRequestTimer(v3, a2[5].QuadPart, a2[6].LowPart);
      goto LABEL_9;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      RaidAdapterLogIoError(v3, a2[4].HighPart, a2[6].LowPart, a2[6].HighPart, (__int64)Dpc);
      goto LABEL_9;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            RaidAdapterResumeUnit(v3, a2[4].HighPart);
          }
        }
        else
        {
          RaidAdapterPauseUnit(v3, a2[4].HighPart, a2[5].LowPart);
        }
      }
      else
      {
        RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 1072), (__int64)a2);
        v5 = 0LL;
        if ( !*(_DWORD *)(v3 + 1444) )
        {
          RaidAdapterCancelPauseTimer(v3, (_KTIMER *)(v3 + 1840));
        }
      }
      goto LABEL_9;
    }
    RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 1072), (__int64)a2);
    v5 = 0LL;
    if ( *(_DWORD *)(v3 + 1444) == 1 )
    {
      RaidAdapterSetPauseTimer(v3, (_KTIMER *)(v3 + 1840), (_KDPC *)(v3 + 1712), *(_DWORD *)(v3 + 1440));
      goto LABEL_9;
    }
    if ( !(unsigned int)RaidResumeAdapterQueue(v3, 0, a3) )
    {
LABEL_33:
      RaidAdapterRestartQueues(v3, a3);
    }
  }
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 4184));
  if ( v5 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&v5[2], 134684677, 134684676) != 134684676 )
    {
      v5[2].LowPart = 134684675;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 1152), (PSLIST_ENTRY)v5);
    }
  }
}
