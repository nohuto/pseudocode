/*
 * XREFs of NtOpenDirectoryObject
 * Callers:
 *     DifNtOpenDirectoryObjectWrapper
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenDirectoryObject(PHANDLE DirectoryHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  POBJECT_TYPE v8; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v10; // ebx
  void *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)DirectoryHandle);
    RtlWriteULong64ToUser(DirectoryHandle, ULong64FromUser);
  }
  v8 = ObpDirectoryObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(ObjectAttributes, (__int64)v8, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, &v12);
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(DirectoryHandle, (__int64)v12);
  }
  else
  {
    *DirectoryHandle = v12;
  }
  return v10;
}
