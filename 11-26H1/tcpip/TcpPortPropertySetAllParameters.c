/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x140161284
 * Callers:
 *     TcpPortPropertyInitialize @ 0x140161078 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1401618D0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpPortPropertyLocateEntry @ 0x14010C970 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 Entry; // rdx
  __int64 Pool2; // rax
  __int64 *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
      *a2 = 1;
    RtlAcquireWriteLock((__int64)&qword_140230660, &LockHandle);
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      Pool2 = ExAllocatePool2(64LL, 24LL, 1917870932LL);
      Entry = Pool2;
      if ( !Pool2 )
      {
        v7 = -1073741801;
LABEL_12:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_13;
      }
      *(_DWORD *)(Pool2 + 16) = *(_DWORD *)a1;
      v10 = (__int64 *)qword_140230678;
      if ( *(__int64 **)qword_140230678 != &qword_140230670 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_140230670;
      *(_QWORD *)(Entry + 8) = v10;
      *v10 = Entry;
      qword_140230678 = Entry;
    }
    v7 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_13:
  if ( !a3 && !*a2 )
    dword_140235AB8 |= 4u;
  return v7;
}
