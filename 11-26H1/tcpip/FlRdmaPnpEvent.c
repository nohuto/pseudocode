/*
 * XREFs of FlRdmaPnpEvent @ 0x140103E20
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpReinitializePacketProviderInterface @ 0x140107008 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x140128B90 (FlpUninitializePacketProviderInterface.c)
 *     FlRdmapNsiInitNotification @ 0x14013803C (FlRdmapNsiInitNotification.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401B43CC (FlRdmapLogInterfaceEvent.c)
 */

__int64 __fastcall FlRdmaPnpEvent(char *Context, __int64 a2)
{
  int v5; // r8d
  int *v6; // rcx
  unsigned int v7; // r9d
  bool v8; // si
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // r8d
  __int64 v14; // r8
  char inited; // bl
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // bl
  __int64 v19; // rcx
  __int16 v20; // [rsp+30h] [rbp+8h] BYREF
  char v21; // [rsp+32h] [rbp+Ah]

  v20 = 0;
  v21 = 0;
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_14022C158 = 1;
    return 0LL;
  }
  FlpInterfaceAcquireWriteLock(Context, &v20);
  v5 = *((_DWORD *)Context + 50);
  v6 = (int *)(Context + 196);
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
          FlpInterfaceReleaseReadLock(Context, &v20);
          return 0LL;
        }
        v12 = 7;
        *((_DWORD *)Context + 50) = v5 & 0xFFFFFFFD;
        goto LABEL_19;
      }
      *((_DWORD *)Context + 50) = v5 | 2;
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
      FlRdmapLogInterfaceEvent(Context, v12, 0LL);
      LOBYTE(v14) = v8;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v14);
      FlpInterfaceReleaseReadLock(v16, &v20);
      if ( inited )
        IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
      FlpUninitializePacketProviderInterface(Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v7 = 5;
    *v6 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v7, 0LL);
  FlpInterfaceReleaseReadLock(Context, &v20);
  FlpReinitializePacketProviderInterface(Context);
  FlpInterfaceAcquireWriteLock(Context, &v20);
  LOBYTE(v17) = v8;
  v18 = FlRdmapNsiInitNotification(Context, 0LL, v17);
  FlpInterfaceReleaseReadLock(v19, &v20);
  if ( v18 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
  return 0LL;
}
