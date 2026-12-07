/*
 * XREFs of NtOpenSymbolicLinkObject
 * Callers:
 *     AdtpInitializeDriveLetters
 *     DifNtOpenSymbolicLinkObjectWrapper
 *     IopReassignSystemRoot
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenSymbolicLinkObject(PHANDLE LinkHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE v7; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v9; // ebx
  __int64 ULong64FromUser; // rax
  void *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)LinkHandle);
    RtlWriteULong64ToUser(LinkHandle, ULong64FromUser);
  }
  v7 = ObpSymbolicLinkObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(ObjectAttributes, (__int64)v7, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, &v12);
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(LinkHandle, (__int64)v12);
  }
  else
  {
    *LinkHandle = v12;
  }
  return v9;
}
