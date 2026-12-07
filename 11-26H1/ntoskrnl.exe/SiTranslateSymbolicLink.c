/*
 * XREFs of SiTranslateSymbolicLink
 * Callers:
 *     SiGetBootDeviceName
 *     SiGetFirmwareSystemPartition
 *     SiGetSystemDisk
 *     SiIsWinPeHardDiskZeroUfdBoot
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenSymbolicLinkObject
 *     ZwQuerySymbolicLinkObject
 */

NTSTATUS __fastcall SiTranslateSymbolicLink(PCWSTR SourceString, wchar_t **a2)
{
  NTSTATUS result; // eax
  unsigned __int16 v4; // di
  NTSTATUS v5; // ebx
  wchar_t *Pool2; // rax
  UNICODE_STRING LinkTarget; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ReturnedLength; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE LinkHandle; // [rsp+A8h] [rbp+38h] BYREF

  *(_QWORD *)&LinkTarget.Length = 0LL;
  ReturnedLength = 0;
  LinkHandle = 0LL;
  LinkTarget.Buffer = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&LinkTarget, 0LL);
    v4 = 0;
    ReturnedLength = 0;
    do
    {
      while ( 1 )
      {
        v5 = ZwQuerySymbolicLinkObject(LinkHandle, &LinkTarget, &ReturnedLength);
        if ( v5 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
        if ( LinkTarget.Buffer )
        {
          ExFreePoolWithTag(LinkTarget.Buffer, 0);
        }
        LinkTarget.MaximumLength = ReturnedLength;
        v4 = ReturnedLength + 2;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnedLength + 2, 'KPYS');
        LinkTarget.Buffer = Pool2;
        if ( !Pool2 )
        {
          v5 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_11;
        }
      }
      ZwClose(LinkHandle);
      Pool2 = LinkTarget.Buffer;
      LinkHandle = 0LL;
      if ( v5 < 0 )
      {
        goto LABEL_14;
      }
      LinkTarget.Buffer[(unsigned __int64)LinkTarget.Length >> 1] = 0;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &LinkTarget;
      LinkTarget.MaximumLength = v4;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
    while ( ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes) >= 0 );
    Pool2 = LinkTarget.Buffer;
    v5 = 0;
    *a2 = LinkTarget.Buffer;
LABEL_11:
    if ( LinkHandle )
    {
      ZwClose(LinkHandle);
      Pool2 = LinkTarget.Buffer;
      LinkHandle = 0LL;
    }
    if ( v5 < 0 )
    {
LABEL_14:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    return v5;
  }
  return result;
}
