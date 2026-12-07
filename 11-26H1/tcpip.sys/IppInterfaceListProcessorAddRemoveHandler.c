/*
 * XREFs of IppInterfaceListProcessorAddRemoveHandler
 * Callers:
 *     NlProcessorAddRemoveHandler
 * Callees:
 *     IppAddRemoveInterfaceProcessorContext
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IppInterfaceListProcessorAddRemoveHandler(__int64 a1, unsigned int a2, int a3)
{
  _QWORD **v4; // rsi
  int v5; // edi
  _QWORD *i; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_QWORD **)(a1 + 19912);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a1 + 19896, &LockHandle);
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    v5 = IppAddRemoveInterfaceProcessorContext((__int64)(i - 20), a2, a3);
    if ( v5 < 0 )
    {
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
