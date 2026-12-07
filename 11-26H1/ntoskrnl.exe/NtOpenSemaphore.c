/*
 * XREFs of NtOpenSemaphore
 * Callers:
 *     DifNtOpenSemaphoreWrapper
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenSemaphore(PHANDLE SemaphoreHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE *v7; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v9; // ebx
  __int64 ULong64FromUser; // rax
  void *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)SemaphoreHandle);
    RtlWriteULong64ToUser(SemaphoreHandle, ULong64FromUser);
  }
  v7 = ExSemaphoreObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)v7,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         CurrentSilo,
         &v12);
  if ( v9 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(SemaphoreHandle, (__int64)v12);
    }
    else
    {
      *SemaphoreHandle = v12;
    }
  }
  return v9;
}
