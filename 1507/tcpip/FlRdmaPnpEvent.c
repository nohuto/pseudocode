/*
 * XREFs of FlRdmaPnpEvent @ 0x1C00B30D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C0097E70 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C0097FB0 (FlpUninitializePacketProviderInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C0185DCC (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C0185FE0 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaPnpEvent(__int64 Context, __int64 a2)
{
  int v5; // ecx
  int v6; // edx
  bool v7; // bp
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  char inited; // bl
  __int64 v16; // r8
  char v17; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_1C01BF970 = 1;
    return 0LL;
  }
  RtlAcquireWriteLock(Context + 40, &LockHandle);
  v5 = *(_DWORD *)(Context + 148);
  v6 = *(_DWORD *)(a2 + 8);
  v7 = (v5 & 0x86) == 0x80;
  if ( v6 )
  {
    v8 = v6 - 9;
    if ( v8 )
    {
      v9 = v8 - 4;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 0LL;
        }
        v10 = v5 & 0xFFFFFF7F;
        v11 = 7LL;
        goto LABEL_15;
      }
      v12 = v5 | 0x80;
      v13 = 6LL;
    }
    else
    {
      v12 = v5 & 0xFFFFFFFD;
      v13 = 3LL;
    }
  }
  else
  {
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v10 = v5 | 4;
      v11 = 4LL;
LABEL_15:
      *(_DWORD *)(Context + 148) = v10;
      FlRdmapLogInterfaceEvent(Context, v11, 0LL);
      LOBYTE(v14) = v7;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( inited )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(Context + 96),
          FlRdmapNSINotificationWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)Context);
      FlpUninitializePacketProviderInterface(Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v12 = v5 & 0xFFFFFFFB;
    v13 = 5LL;
  }
  *(_DWORD *)(Context + 148) = v12;
  FlRdmapLogInterfaceEvent(Context, v13, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpReinitializePacketProviderInterface(Context);
  RtlAcquireWriteLock(Context + 40, &LockHandle);
  LOBYTE(v16) = v7;
  v17 = FlRdmapNsiInitNotification(Context, 0LL, v16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v17 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(Context + 96),
      FlRdmapNSINotificationWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)Context);
  return 0LL;
}
