/*
 * XREFs of NtOpenIoCompletion
 * Callers:
 *     DifNtOpenIoCompletionWrapper
 * Callees:
 *     ObOpenObjectByName
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  NTSTATUS v8; // edi
  void *v10; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)IoCompletionHandle);
    RtlWriteULong64ToUser(IoCompletionHandle, ULong64FromUser);
  }
  v8 = ObOpenObjectByName(
         (volatile void *)ObjectAttributes,
         (__int64)IoCompletionObjectType,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         &v10);
  if ( v8 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(IoCompletionHandle, (__int64)v10);
    }
    else
    {
      *IoCompletionHandle = v10;
    }
  }
  return v8;
}
