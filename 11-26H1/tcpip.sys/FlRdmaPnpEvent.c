/*
 * XREFs of FlRdmaPnpEvent
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpReinitializePacketProviderInterface
 *     FlpUninitializePacketProviderInterface
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaPnpEvent(_DWORD *Context, __int64 a2)
{
  int v5; // r8d
  int *v6; // rcx
  char v7; // r9
  char v8; // si
  int v9; // edx
  int v10; // edx
  int v11; // edx
  char v12; // al
  int v13; // r8d
  char inited; // bl
  __int64 v15; // rcx
  char v16; // bl
  __int64 v17; // rcx
  _LOCK_STATE_EX v18; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      byte_14022C158 = 1;
    }
    return 0LL;
  }
  FlpInterfaceAcquireWriteLock((__int64)Context, &v18);
  v5 = Context[50];
  v6 = Context + 49;
  v7 = 6;
  v8 = (v5 & 2) != 0 && (*v6 & 6) == 0;
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 )
  {
    v10 = v9 - 9;
    if ( v10 )
    {
      v11 = v10 - 4;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          FlpInterfaceReleaseReadLock((__int64)Context, &v18);
          return 0LL;
        }
        v12 = 7;
        Context[50] = v5 & 0xFFFFFFFD;
        goto LABEL_19;
      }
      Context[50] = v5 | 2;
    }
    else
    {
      *v6 &= ~2u;
      v7 = 3;
    }
  }
  else
  {
    v13 = *v6;
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v12 = 4;
      *v6 = v13 | 4;
LABEL_19:
      FlRdmapLogInterfaceEvent(Context, v12, 0);
      inited = FlRdmapNsiInitNotification((__int64)Context, 0, v8);
      FlpInterfaceReleaseReadLock(v15, &v18);
      if ( inited )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
      }
      FlpUninitializePacketProviderInterface((__int64)Context);
      FlRdmapLogInterfaceEvent(Context, 8, 0);
      return 0LL;
    }
    v7 = 5;
    *v6 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v7, 0);
  FlpInterfaceReleaseReadLock((__int64)Context, &v18);
  FlpReinitializePacketProviderInterface((__int64)Context);
  FlpInterfaceAcquireWriteLock((__int64)Context, &v18);
  v16 = FlRdmapNsiInitNotification((__int64)Context, 0, v8);
  FlpInterfaceReleaseReadLock(v17, &v18);
  if ( v16 )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
  }
  return 0LL;
}
