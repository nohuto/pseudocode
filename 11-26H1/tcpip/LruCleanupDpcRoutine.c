/*
 * XREFs of LruCleanupDpcRoutine @ 0x140019290
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1400196D0 (WfpAleGetAndWriteLockPartition.c)
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140019CE8 (WfpAleDeleteRemoteEndpointLru.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qbr0br0xxqh_EtwWriteTransfer @ 0x140128D70 (McTemplateK0qbr0br0xxqh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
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
  __int64 v17; // rbx
  _DWORD *v18; // rdx
  _QWORD *v19; // rax
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r8d
  char StateEvent; // si
  char v25; // di
  char v26; // bl
  LONG v27; // eax
  __int64 v28; // [rsp+48h] [rbp-170h]
  __int64 LockState; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-160h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+60h] [rbp-158h] BYREF
  _BYTE v32[128]; // [rsp+80h] [rbp-138h] BYREF
  _BYTE v33[128]; // [rsp+100h] [rbp-B8h] BYREF

  v4 = 0;
  LOWORD(LockState) = 0;
  v5 = (unsigned int)SystemArgument2;
  BYTE2(LockState) = 0;
  v6 = (__int16)SystemArgument1;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( (_WORD)SystemArgument1 )
  {
    v7 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    if ( *(_DWORD *)(pRemoteEndpointTable + 12) < *(_DWORD *)pRemoteEndpointTable )
      v4 = *(_DWORD *)(pRemoteEndpointTable + 12);
    *(_DWORD *)(pRemoteEndpointTable + 12) = v4;
    v5 = *(_DWORD *)(pRemoteEndpointTable + 12);
    v7 = *(_DWORD *)pRemoteEndpointTable;
  }
  HIDWORD(LockState) = v7;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  while ( 1 )
  {
    if ( v5 >= v7 )
    {
LABEL_11:
      if ( v6 )
        return;
      goto LABEL_12;
    }
    v9 = WfpAleGetAndWriteLockPartition(v5, &LockState);
    v10 = pRemoteEndpointTable;
    v11 = (unsigned __int64)v9 << 7;
    v30 = v9;
    v12 = (_QWORD *)(v11 + pRemoteEndpointTable + 112);
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 )
      break;
    if ( gWfpPerProContext )
    {
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 4 )
        *v14 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + v10 + 64), (PLOCK_STATE_EX)&LockState);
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
      if ( (_QWORD *)v16[1] != v13 || (v19 = (_QWORD *)v13[1], (_QWORD *)*v19 != v13) )
        __fastfail(3u);
      *v19 = v16;
      v16[1] = v19;
      if ( (byte_14023682A & 1) != 0 )
      {
        memset(v33, 0, sizeof(v33));
        memset(v32, 0, sizeof(v32));
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
          *((unsigned __int16 *)v13 - 226),
          (unsigned int)v33,
          *(v13 - 4),
          scopeid_unspecified.0,
          *((_WORD *)v13 - 225));
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
          *((unsigned __int16 *)v13 - 226),
          (unsigned int)v32,
          *(v13 - 60),
          scopeid_unspecified.0,
          *((_WORD *)v13 - 224));
        if ( (byte_14023682A & 1) != 0 )
        {
          v20 = SOCKADDR_SIZE(*((_WORD *)v13 - 226));
          LOWORD(v28) = LifetimeFactor[v21];
          McTemplateK0qbr0br0xxqh_EtwWriteTransfer(
            v22,
            v21,
            v23,
            v20,
            (__int64)v33,
            (__int64)v32,
            v8,
            v15,
            *((_DWORD *)v13 + 5),
            v28,
            LockState);
        }
      }
      WfpAleDeleteRemoteEndpointLru(v13 - 1);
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
  *(_QWORD *)(v11 + pRemoteEndpointTable + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + pRemoteEndpointTable + 72), 0);
  v17 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v18 == 4 )
      *v18 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + v17 + 64), (PLOCK_STATE_EX)&LockState);
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  if ( WatchdogInformation.DpcWatchdogLimit
    && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    goto LABEL_11;
  }
  if ( !WatchdogInformation.DpcTimeLimit
    || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
  {
    v7 = HIDWORD(LockState);
    goto LABEL_10;
  }
  if ( v6 )
    return;
  if ( v30 >= HIDWORD(LockState) )
  {
LABEL_12:
    *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
    return;
  }
  *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
  if ( (byte_14023682A & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v25 = KeReadStateEvent(LowMemoryEvent);
    v26 = KeReadStateEvent(HighNonPagedPoolEvent);
    v27 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&DPC_CLEANUP,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      v27,
      v26,
      v25,
      StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
