/*
 * XREFs of NtCreateSemaphore
 * Callers:
 *     DifNtCreateSemaphoreWrapper
 * Callees:
 *     KeInitializeSemaphore
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateSemaphore(
        PHANDLE SemaphoreHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        LONG InitialCount,
        LONG MaximumCount)
{
  char PreviousMode; // si
  NTSTATUS inserted; // ebx
  __int64 ULong64FromUser; // rax
  int v13; // [rsp+20h] [rbp-78h]
  PRKSEMAPHORE Semaphore; // [rsp+58h] [rbp-40h] BYREF
  __int64 v15[7]; // [rsp+60h] [rbp-38h] BYREF

  v15[0] = 0LL;
  Semaphore = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)SemaphoreHandle);
    RtlWriteULong64ToUser(SemaphoreHandle, ULong64FromUser);
  }
  if ( MaximumCount <= 0 || InitialCount < 0 || InitialCount > MaximumCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               ExSemaphoreObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v13,
               32,
               0,
               0,
               &Semaphore,
               0LL);
  if ( inserted >= 0 )
  {
    KeInitializeSemaphore(Semaphore, InitialCount, MaximumCount);
    inserted = ObInsertObjectEx(Semaphore, 0LL, DesiredAccess, 0, 0, 0LL, v15);
    LODWORD(Semaphore) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(SemaphoreHandle, v15[0]);
      }
      else
      {
        *SemaphoreHandle = (HANDLE)v15[0];
      }
    }
  }
  return inserted;
}
