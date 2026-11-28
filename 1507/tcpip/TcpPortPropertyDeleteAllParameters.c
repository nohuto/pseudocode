/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x1C0119864
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C0119DA0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C0058624 (TcpPortPropertyLocateEntry.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  _QWORD *Entry; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  void **v5; // rcx
  void **v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)&qword_1C01C6D80, &LockHandle);
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = (void **)*Entry;
    v6 = (void **)Entry[1];
    if ( v5[1] != v3 || *v6 != v3 )
      __fastfail(3u);
    *v6 = v5;
    v4 = 0;
    v5[1] = v6;
  }
  else
  {
    v4 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x72506354u);
  return v4;
}
