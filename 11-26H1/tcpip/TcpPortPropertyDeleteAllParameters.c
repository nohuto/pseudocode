/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x140160F1C
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1401618D0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpPortPropertyLocateEntry @ 0x14010C970 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  _QWORD *Entry; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  _QWORD *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)&qword_140230660, &LockHandle);
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = *Entry;
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = (_QWORD *)v3[1], (_QWORD *)*v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    v4 = 0;
    *(_QWORD *)(v5 + 8) = v6;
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
