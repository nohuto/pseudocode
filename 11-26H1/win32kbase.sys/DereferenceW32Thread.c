/*
 * XREFs of DereferenceW32Thread
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     UserDeleteW32Thread
 */

__int64 __fastcall DereferenceW32Thread(volatile signed __int32 *Buffer)
{
  void *v1; // rbp
  unsigned __int32 v3; // ebx
  __int64 v5; // rcx
  void *ThreadWin32Thread; // rdi

  v1 = *(void **)Buffer;
  v3 = _InterlockedDecrement(Buffer + 92);
  if ( !v3 )
  {
    if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)Buffer) >= 0
      && (unsigned int)GreIsCurrentProcessSystemCritical(v5) )
    {
      ThreadWin32Thread = (void *)PsGetThreadWin32Thread((__int64)v1);
      PsSetThreadWin32Thread(*(_QWORD *)Buffer, 0LL, (__int64)ThreadWin32Thread);
      GreDeleteFastMutex((char *)Buffer);
      ExFreePoolWithTag(ThreadWin32Thread, 0);
    }
    else
    {
      UserDeleteW32Thread((PVOID)Buffer);
    }
  }
  ObfDereferenceObject(v1);
  return v3;
}
