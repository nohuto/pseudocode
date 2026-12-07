/*
 * XREFs of IoDeleteSymbolicLink
 * Callers:
 *     DifIoDeleteSymbolicLinkWrapper
 * Callees:
 *     ZwClose
 *     ZwMakeTemporaryObject
 *     ZwOpenSymbolicLinkObject
 */

NTSTATUS __stdcall IoDeleteSymbolicLink(PUNICODE_STRING SymbolicLinkName)
{
  int TemporaryObject; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  HANDLE LinkHandle; // [rsp+60h] [rbp+10h] BYREF

  ObjectAttributes.ObjectName = SymbolicLinkName;
  LinkHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  TemporaryObject = ZwOpenSymbolicLinkObject(&LinkHandle, 0x10000u, &ObjectAttributes);
  if ( TemporaryObject >= 0 )
  {
    TemporaryObject = ZwMakeTemporaryObject(LinkHandle);
    if ( TemporaryObject >= 0 )
    {
      ZwClose(LinkHandle);
    }
  }
  return TemporaryObject;
}
