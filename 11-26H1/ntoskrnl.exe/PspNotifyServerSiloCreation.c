/*
 * XREFs of PspNotifyServerSiloCreation
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     PspAcquirePushLockShared
 *     PspGetNextMonitor
 *     PspGetServerSiloStatePointer
 *     PspInvokeCreateCallback
 *     PspReleasePushLockShared
 */

__int64 __fastcall PspNotifyServerSiloCreation(__int64 a1)
{
  _DWORD *ServerSiloStatePointer; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  char v7; // di
  __int64 *NextMonitor; // rbx
  unsigned int v9; // ebx

  ServerSiloStatePointer = (_DWORD *)PspGetServerSiloStatePointer(a1);
  PspAcquirePushLockShared(v4, v3, v5, v6);
  if ( *ServerSiloStatePointer )
  {
    __fastfail(5u);
  }
  v7 = 0;
  NextMonitor = PspGetNextMonitor(0LL);
  if ( !NextMonitor )
  {
    goto LABEL_10;
  }
  do
  {
    if ( NextMonitor[3] && (int)PspInvokeCreateCallback(a1, (__int64)NextMonitor) < 0 )
    {
      v7 = 1;
    }
    NextMonitor = PspGetNextMonitor((__int64 **)NextMonitor);
  }
  while ( NextMonitor );
  if ( v7 )
  {
    v9 = -1073741248;
  }
  else
  {
LABEL_10:
    *ServerSiloStatePointer = 1;
    EtwTraceJobServerSiloStateChange(a1, 1);
    v9 = 0;
  }
  PspReleasePushLockShared();
  return v9;
}
