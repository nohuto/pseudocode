/*
 * XREFs of IppInterfaceListProcessorAddRemoveHandler @ 0x1401895F0
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x140188964 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x140188FEC (IppAddRemoveInterfaceProcessorContext.c)
 */

__int64 __fastcall IppInterfaceListProcessorAddRemoveHandler(__int64 a1, unsigned int a2, unsigned int a3)
{
  _QWORD **v4; // rsi
  int v5; // edi
  _QWORD *i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_QWORD **)(a1 + 19912);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a1 + 19896, &LockHandle);
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    v5 = IppAddRemoveInterfaceProcessorContext((__int64)(i - 20), a2, a3);
    if ( v5 < 0 )
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
