/*
 * XREFs of LruCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0xxqh_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     RtlRestructureHashTable
 *     SOCKADDR_SIZE
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleGetAndWriteLockPartition
 */

void __fastcall LruCleanupDpcRoutine(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // eax
  unsigned int v5; // ebp
  __int16 v6; // r14
  unsigned int v7; // r15d
  unsigned __int64 v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rdi
  unsigned __int64 v11; // r12
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  _DWORD *v14; // rcx
  signed __int64 v15; // r15
  _QWORD *v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rbx
  _DWORD *v19; // rdx
  _QWORD *v20; // rax
  UCHAR v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char StateEvent; // si
  char v26; // di
  char v27; // bl
  LONG v28; // eax
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-164h]
  unsigned int v31; // [rsp+58h] [rbp-160h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+60h] [rbp-158h] BYREF
  sockaddr v33[8]; // [rsp+80h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp-B8h] BYREF

  v4 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  v5 = (unsigned int)SystemArgument2;
  LockState.Flags = 0;
  v6 = (__int16)SystemArgument1;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( (_WORD)SystemArgument1 )
  {
    v7 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    if ( *(_DWORD *)(pRemoteEndpointTable + 12) < *(_DWORD *)pRemoteEndpointTable )
    {
      v4 = *(_DWORD *)(pRemoteEndpointTable + 12);
    }
    *(_DWORD *)(pRemoteEndpointTable + 12) = v4;
    v5 = *(_DWORD *)(pRemoteEndpointTable + 12);
    v7 = *(_DWORD *)pRemoteEndpointTable;
  }
  v30 = v7;
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  while ( 1 )
  {
    if ( v5 >= v7 )
    {
LABEL_11:
      if ( v6 )
      {
        return;
      }
      goto LABEL_12;
    }
    v9 = WfpAleGetAndWriteLockPartition(v5, &LockState);
    v10 = pRemoteEndpointTable;
    v11 = (unsigned __int64)v9 << 7;
    v31 = v9;
    v12 = (_QWORD *)(v11 + pRemoteEndpointTable + 112);
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 )
    {
      break;
    }
    if ( gWfpPerProContext )
    {
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 4 )
      {
        *v14 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + v10 + 64), &LockState);
LABEL_10:
    ++v5;
  }
  do
  {
    v15 = _InterlockedExchangeAdd64(v13 + 4, 0LL);
    v16 = (_QWORD *)*v13;
    if ( (unsigned int)((v8 - v15) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                             / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
    {
      if ( (_QWORD *)v16[1] != v13 || (v20 = (_QWORD *)v13[1], (_QWORD *)*v20 != v13) )
      {
        __fastfail(3u);
      }
      *v20 = v16;
      v16[1] = v20;
      if ( (unk_14023682A & 1) != 0 )
      {
        memset(a, 0, sizeof(a));
        memset(v33, 0, sizeof(v33));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v13 - 226),
          a,
          (const void *)*(v13 - 4),
          scopeid_unspecified,
          *((_WORD *)v13 - 225));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v13 - 226),
          v33,
          (const void *)*(v13 - 60),
          scopeid_unspecified,
          *((_WORD *)v13 - 224));
        if ( (unk_14023682A & 1) != 0 )
        {
          v21 = SOCKADDR_SIZE(*((_WORD *)v13 - 226));
          McTemplateK0qbr0br0xxqh_EtwWriteTransfer(
            v23,
            v22,
            v24,
            v21,
            (__int64)a,
            (__int64)v33,
            v8,
            v15,
            *((_DWORD *)v13 + 5),
            LifetimeFactor[v22]);
        }
      }
      WfpAleDeleteRemoteEndpointLru((__int64)(v13 - 1));
    }
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
    v13 = v16;
  }
  while ( v16 != v12 );
  *(_QWORD *)(v11 + pRemoteEndpointTable + 128) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + pRemoteEndpointTable + 72), 600, 25, v17, 0);
  v18 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v19 == 4 )
    {
      *v19 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + v18 + 64), &LockState);
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  if ( WatchdogInformation.DpcWatchdogLimit
    && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    goto LABEL_11;
  }
  if ( !WatchdogInformation.DpcTimeLimit
    || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
  {
    v7 = v30;
    goto LABEL_10;
  }
  if ( v6 )
  {
    return;
  }
  if ( v31 >= v30 )
  {
LABEL_12:
    *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
    return;
  }
  *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
  if ( (unk_14023682A & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v26 = KeReadStateEvent(LowMemoryEvent);
    v27 = KeReadStateEvent(HighNonPagedPoolEvent);
    v28 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &DPC_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      v28,
      v27,
      v26,
      StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
