/*
 * XREFs of NtDebugContinue
 * Callers:
 *     DifNtDebugContinueWrapper
 * Callees:
 *     DbgkpWakeTarget
 *     EtwTraceDebuggerEvent
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtDebugContinue(HANDLE DebugObjectHandle, PCLIENT_ID ClientId, NTSTATUS ContinueStatus)
{
  KPROCESSOR_MODE PreviousMode; // di
  NTSTATUS result; // eax
  NTSTATUS v7; // edi
  char *v8; // r14
  char v9; // r15
  char *v10; // rsi
  char *i; // rcx
  char *v12; // rax
  void **v13; // rdx
  _OWORD Destination[5]; // [rsp+38h] [rbp-50h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  Destination[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LOBYTE(Object) = PreviousMode;
  if ( PreviousMode )
  {
    RtlCopyFromUser(Destination, ClientId, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, ClientId, 0x10uLL);
  }
  if ( ContinueStatus != 65538
    && ContinueStatus != -2147418111
    && ContinueStatus != 65537
    && ContinueStatus != 1073807361
    && ContinueStatus != 1073807363
    && ContinueStatus != 1073807364 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(DebugObjectHandle, 1u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
  v7 = result;
  if ( result >= 0 )
  {
    v8 = (char *)Object;
    v9 = 0;
    v10 = 0LL;
    ExAcquireFastMutex((PKGUARDED_MUTEX)((char *)Object + 24));
    for ( i = (char *)*((_QWORD *)v8 + 10); i != v8 + 80; i = *(char **)i )
    {
      if ( *((_QWORD *)i + 5) == *(_QWORD *)&Destination[0] )
      {
        if ( v9 )
        {
          *((_DWORD *)i + 19) &= ~4u;
          KeSetEvent((PRKEVENT)v8, 0, 0);
          break;
        }
        if ( *((_QWORD *)i + 6) == *((_QWORD *)&Destination[0] + 1) && (*((_DWORD *)i + 19) & 1) != 0 )
        {
          v12 = *(char **)i;
          if ( *(char **)(*(_QWORD *)i + 8LL) != i || (v13 = (void **)*((_QWORD *)i + 1), *v13 != i) )
          {
            __fastfail(3u);
          }
          *v13 = v12;
          *((_QWORD *)v12 + 1) = v13;
          v10 = i;
          v9 = 1;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 24));
    ObfDereferenceObject(v8);
    if ( !v9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( (PerfGlobalGroupMask[0] & 0x400000) != 0 )
    {
      EtwTraceDebuggerEvent(*((_QWORD *)v10 + 7), *((_QWORD *)v10 + 8), 2);
    }
    *((_DWORD *)v10 + 33) = ContinueStatus;
    *((_DWORD *)v10 + 18) = 0;
    DbgkpWakeTarget(v10);
    return v7;
  }
  return result;
}
