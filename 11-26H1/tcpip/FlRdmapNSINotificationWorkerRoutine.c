/*
 * XREFs of FlRdmapNSINotificationWorkerRoutine @ 0x1401B4430
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401B43CC (FlRdmapLogInterfaceEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlRdmapNSINotificationWorkerRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  int v5; // ecx
  bool v6; // al
  char v7; // dl
  _QWORD v8[8]; // [rsp+20h] [rbp-40h] BYREF
  bool v9; // [rsp+98h] [rbp+38h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+A0h] [rbp+40h] BYREF
  int v11; // [rsp+A8h] [rbp+48h] BYREF

  memset(v8, 0, sizeof(v8));
  v3 = Context[4];
  v11 = 0;
  v9 = 0;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  if ( !RoReferenceEx((volatile signed __int32 *)(v3 + 232)) )
  {
    FlpInterfaceAcquireWriteLock((__int64)Context, &v10);
    *((_DWORD *)Context + 50) &= ~4u;
    FlpInterfaceReleaseReadLock((__int64)Context, &v10);
    goto LABEL_17;
  }
  v4 = *(_QWORD *)(v3 + 224);
  v11 = *((_DWORD *)Context + 274);
  v8[0] = *(_QWORD *)v4;
  LOWORD(v8[1]) = 0;
  v8[2] = &v11;
  v8[5] = &v9;
  LODWORD(v8[7]) = *((_DWORD *)Context + 276);
  LODWORD(v8[3]) = 4;
  LODWORD(v8[4]) = 1;
  v8[6] = 1LL;
  FlpInterfaceAcquireWriteLock((__int64)Context, &v10);
  while ( 1 )
  {
    v5 = *((_DWORD *)Context + 50);
    v6 = (v5 & 2) != 0 && (*((_DWORD *)Context + 49) & 6) == 0;
    v9 = v6;
    if ( (v5 & 8) != 0 )
    {
      HIDWORD(v8[1]) = 1;
      *((_DWORD *)Context + 50) = v5 & 0xFFFFFFF7;
      v7 = 9;
      goto LABEL_14;
    }
    if ( (v5 & 0x10) != 0 )
    {
      HIDWORD(v8[1]) = 2;
      *((_DWORD *)Context + 50) = v5 & 0xFFFFFFEF;
      v7 = 10;
      goto LABEL_14;
    }
    if ( (v5 & 0x20) == 0 )
      break;
    HIDWORD(v8[1]) = 0;
    v7 = 11;
LABEL_14:
    FlRdmapLogInterfaceEvent(Context, v7, 0);
    *((_DWORD *)Context + 50) &= ~0x20u;
    FlpInterfaceReleaseReadLock((__int64)Context, &v10);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 8) + 8LL))(v8);
    FlpInterfaceAcquireWriteLock((__int64)Context, &v10);
    Context[131] = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)Context + 264) = HIDWORD(v8[1]);
    *((_BYTE *)Context + 1060) = v9;
  }
  *((_DWORD *)Context + 50) = v5 & 0xFFFFFFFB;
  FlpInterfaceReleaseReadLock((__int64)Context, &v10);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 232), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(v3 + 224) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v4 + 16));
  }
LABEL_17:
  FlpDereferenceInterface((volatile signed __int32 *)Context);
}
