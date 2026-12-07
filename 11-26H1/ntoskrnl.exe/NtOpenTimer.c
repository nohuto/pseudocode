/*
 * XREFs of NtOpenTimer
 * Callers:
 *     DifNtOpenTimerWrapper
 * Callees:
 *     ObOpenObjectByName
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenTimer(PHANDLE TimerHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  NTSTATUS v8; // edi
  void *v10; // [rsp+48h] [rbp-30h] BYREF

  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)TimerHandle);
    RtlWriteULong64ToUser(TimerHandle, ULong64FromUser);
  }
  v8 = ObOpenObjectByName(
         (volatile void *)ObjectAttributes,
         ExTimerObjectType,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         &v10);
  if ( v8 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(TimerHandle, (__int64)v10);
    }
    else
    {
      *TimerHandle = v10;
    }
  }
  return v8;
}
