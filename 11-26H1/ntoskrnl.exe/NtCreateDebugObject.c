/*
 * XREFs of NtCreateDebugObject
 * Callers:
 *     DifNtCreateDebugObjectWrapper
 * Callees:
 *     KeInitializeEvent
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateDebugObject(
        PHANDLE DebugObjectHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Flags)
{
  char PreviousMode; // si
  NTSTATUS result; // eax
  PRKEVENT v10; // rbx
  bool v11; // r14
  _KPROCESS *Process; // rax
  __int16 v13; // ax
  NTSTATUS v14; // ebx
  int v15; // [rsp+20h] [rbp-88h]
  PRKEVENT Event; // [rsp+60h] [rbp-48h] BYREF
  __int64 v17[8]; // [rsp+68h] [rbp-40h] BYREF

  v17[0] = 0LL;
  Event = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(DebugObjectHandle, 0LL);
  }
  else
  {
    *DebugObjectHandle = 0LL;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObCreateObjectEx(
             PreviousMode,
             DbgkDebugObjectType,
             ObjectAttributes,
             PreviousMode,
             v15,
             104,
             0,
             0,
             &Event,
             0LL);
  if ( result >= 0 )
  {
    v10 = Event;
    v11 = 1;
    Event[1].Header.LockNV = 1;
    v10[1].Header.WaitListHead.Flink = 0LL;
    LODWORD(v10[1].Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v10 + 2, SynchronizationEvent, 0);
    v10[3].Header.WaitListHead.Blink = &v10[3].Header.WaitListHead;
    v10[3].Header.WaitListHead.Flink = &v10[3].Header.WaitListHead;
    KeInitializeEvent(v10, NotificationEvent, 0);
    v10[4].Header.LockNV = 2 * (Flags & 1);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[1].ReadyTime )
    {
      v13 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v13 != 332 )
      {
        v11 = v13 == 452;
      }
      if ( v11 )
      {
        v10[4].Header.LockNV |= 4u;
      }
    }
    result = ObInsertObjectEx(v10, 0LL, DesiredAccess, 0, 0, 0LL, v17);
    v14 = result;
    if ( result >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(DebugObjectHandle, v17[0]);
      }
      else
      {
        *DebugObjectHandle = (HANDLE)v17[0];
      }
      return v14;
    }
  }
  return result;
}
