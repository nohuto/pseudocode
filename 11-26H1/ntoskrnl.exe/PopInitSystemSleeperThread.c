/*
 * XREFs of PopInitSystemSleeperThread
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopPushPowerStateTransitionRecord
 *     PsCreateSystemThreadEx
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     ZwClose
 */

__int64 __fastcall PopInitSystemSleeperThread(LONG a1, _KEVENT *a2, _OWORD *a3)
{
  __int64 result; // rax
  int v6; // ebx
  HANDLE Handle; // [rsp+50h] [rbp-9h] BYREF
  HANDLE ProcessId[2]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+88h] [rbp+2Fh]
  PEPROCESS Process; // [rsp+C8h] [rbp+6Fh] BYREF
  PETHREAD Thread; // [rsp+D8h] [rbp+7Fh] BYREF

  a2[3].Header.LockNV = a1;
  v9[0] = 48LL;
  v9[3] = 512LL;
  Handle = 0LL;
  Process = 0LL;
  Thread = 0LL;
  *(_OWORD *)ProcessId = 0LL;
  KeInitializeEvent(a2, SynchronizationEvent, 0);
  KeInitializeEvent(a2 + 1, SynchronizationEvent, 0);
  KeInitializeEvent(a2 + 2, SynchronizationEvent, 0);
  v9[1] = 0LL;
  v9[2] = 0LL;
  v10 = 0LL;
  result = PsCreateSystemThreadEx(
             (__int64)&Handle,
             0,
             (__int64)v9,
             0LL,
             ProcessId,
             (__int64)PopTransitionToSleep,
             (__int64)a2,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    ZwClose(Handle);
    PsLookupProcessByProcessId(ProcessId[0], &Process);
    PsLookupThreadByThreadId(ProcessId[1], &Thread);
    v6 = PopPushPowerStateTransitionRecord(Process, Thread);
    KeWaitForSingleObject(a2, Executive, 0, 0, 0LL);
    if ( v6 >= 0 )
    {
      PoDelistPowerStateTransitionBlocker();
    }
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
    if ( Thread )
    {
      ObfDereferenceObject(Thread);
    }
    result = 0LL;
    *a3 = *(_OWORD *)ProcessId;
  }
  return result;
}
