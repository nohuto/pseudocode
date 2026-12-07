/*
 * XREFs of TcpPortPropertySetAllParameters
 * Callers:
 *     TcpPortPropertyInitialize
 *     TcpSetAllPortPropertyParameters
 * Callees:
 *     RtlAcquireWriteLock
 *     TcpPortPropertyLocateEntry
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 Entry; // rdx
  _DWORD *Pool2; // rax
  __int64 *v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
    {
      *a2 = 1;
    }
    RtlAcquireWriteLock((__int64)&qword_140230660, &LockHandle);
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'rPcT');
      Entry = (__int64)Pool2;
      if ( !Pool2 )
      {
        v7 = -1073741801;
LABEL_12:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_13;
      }
      Pool2[4] = *(_DWORD *)a1;
      v10 = (__int64 *)qword_140230678;
      if ( *(__int64 **)qword_140230678 != &qword_140230670 )
      {
        __fastfail(3u);
      }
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
  {
    dword_140235AB8 |= 4u;
  }
  return v7;
}
