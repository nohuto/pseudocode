/*
 * XREFs of NtReleaseSemaphore
 * Callers:
 *     DifNtReleaseSemaphoreWrapper
 * Callees:
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtReleaseSemaphore(HANDLE SemaphoreHandle, LONG ReleaseCount, PLONG PreviousCount)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v7; // ebx
  __int64 v8; // r9
  PVOID v9; // rdi
  int ULongFromUser; // eax
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousCount && PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)PreviousCount);
    RtlWriteULongToUser(PreviousCount, ULongFromUser);
  }
  if ( ReleaseCount <= 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(SemaphoreHandle, 2u, (POBJECT_TYPE)ExSemaphoreObjectType, PreviousMode, &Object, 0LL);
  if ( v7 >= 0 )
  {
    v9 = Object;
    v13 = 0;
    v7 = KeReleaseSemaphoreEx((_KSEMAPHORE *)Object, 1, ReleaseCount, v8, 0, &v13);
    ObfDereferenceObject(v9);
    if ( v7 >= 0 )
    {
      LOBYTE(Object) = PreviousMode;
      if ( PreviousCount )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(PreviousCount, v13);
        }
        else
        {
          *PreviousCount = v13;
        }
      }
    }
  }
  return v7;
}
