/*
 * XREFs of PspSiloInitializeSystemRootSymlink
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlUShortAdd
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 */

NTSTATUS __fastcall PspSiloInitializeSystemRootSymlink(PESILO Silo)
{
  const UNICODE_STRING *v2; // r14
  NTSTATUS result; // eax
  USHORT v4; // bx
  wchar_t *Pool2; // rax
  wchar_t *v6; // rdi
  _EJOB *v7; // rbx
  NTSTATUS v8; // esi
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  USHORT pusResult; // [rsp+88h] [rbp+28h] BYREF
  HANDLE LinkHandle; // [rsp+90h] [rbp+30h] BYREF

  pusResult = 0;
  LinkHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v2 = (const UNICODE_STRING *)((char *)PsGetServerSiloGlobals((__int64)Silo) + 1232);
  result = RtlUShortAdd(0x14u, v2->Length, &pusResult);
  if ( result >= 0 )
  {
    v4 = pusResult;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, pusResult, 'pSsP');
    v6 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v4;
      DestinationString.Buffer = Pool2;
      RtlCopyUnicodeString(&DestinationString, &PspSystemRootTargetPrefix);
      RtlAppendUnicodeStringToString(&DestinationString, v2);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspSystemRootSymlinkName;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
      v7 = PsAttachSiloToCurrentThread(Silo);
      v8 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &DestinationString);
      PsDetachSiloFromCurrentThread(v7);
      if ( v8 >= 0 )
      {
        ZwClose(LinkHandle);
      }
      ExFreePoolWithTag(v6, 'pSsP');
      return v8;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
