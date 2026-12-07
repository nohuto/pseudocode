/*
 * XREFs of LdrGetKnownDllSectionHandle
 * Callers:
 *     <none>
 * Callees:
 *     LdrpLogInternal
 *     NtOpenSection
 *     RtlInitUnicodeStringEx
 */

NTSTATUS LdrGetKnownDllSectionHandle(PCWSTR DllName, BOOLEAN KnownDlls32, PHANDLE SectionHandle)
{
  HANDLE v6; // rdi
  int inited; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  memset(&ObjectAttributes.ObjectName, 0, 28);
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    5585LL,
    "LdrGetKnownDllSectionHandle",
    3,
    "DLL name: %ws\n",
    DllName,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    *(_QWORD *)&ObjectAttributes.Attributes,
    0LL,
    ObjectAttributes.SecurityQualityOfService);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 5586LL, "LdrGetKnownDllSectionHandle", 5, "%ws\n", DllName);
  if ( KnownDlls32 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = LdrpKnownDllDirectoryHandle;
  if ( LdrpKnownDllDirectoryHandle )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, DllName);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      inited = NtOpenSection(SectionHandle, 0xDu, &ObjectAttributes);
    }
  }
  else
  {
    inited = -1073741816;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    5615LL,
    "LdrGetKnownDllSectionHandle",
    4,
    "Status: 0x%08lx\n",
    inited);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 5616LL, "LdrGetKnownDllSectionHandle", 6, "%x\n", inited);
  return inited;
}
