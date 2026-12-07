/*
 * XREFs of LdrpFindKnownDll
 * Callers:
 *     LdrpLoadKnownDll
 * Callees:
 *     LdrpAllocateUnicodeString
 *     LdrpLogInternal
 *     NtClose
 *     NtOpenSection
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall LdrpFindKnownDll(
        PCUNICODE_STRING Source,
        PUNICODE_STRING DestinationString,
        PUNICODE_STRING Destination,
        PHANDLE SectionHandle)
{
  NTSTATUS v8; // eax
  int UnicodeString; // ebx
  const WCHAR *v11; // rbx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF

  memset(&ObjectAttributes.ObjectName, 0, 28);
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrmap.c",
    1904LL,
    "LdrpFindKnownDll",
    3,
    "DLL name: %wZ\n",
    Source,
    0LL,
    0LL,
    0LL,
    *(_QWORD *)&ObjectAttributes.Attributes,
    0LL,
    ObjectAttributes.SecurityQualityOfService);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 1905LL, "LdrpFindKnownDll", 5, "%wZ\n", Source);
  if ( !LdrpKnownDllDirectoryHandle )
  {
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = Source;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenSection(SectionHandle, 0xDu, &ObjectAttributes);
  UnicodeString = v8;
  if ( v8 >= 0 )
  {
    UnicodeString = LdrpAllocateUnicodeString(
                      (__int64)Destination,
                      Source->Length + (unsigned int)LdrpKnownDllPath.Length + 2);
    if ( UnicodeString < 0 )
    {
      NtClose(*SectionHandle);
    }
    else
    {
      RtlAppendUnicodeStringToString(Destination, &LdrpKnownDllPath);
      RtlAppendUnicodeToString(Destination, L"\\");
      v11 = (wchar_t *)((char *)Destination->Buffer + Destination->Length);
      RtlAppendUnicodeStringToString(Destination, Source);
      RtlInitUnicodeStringEx(DestinationString, v11);
      UnicodeString = 0;
    }
  }
  else if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_4:
    UnicodeString = -1073741515;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrmap.c",
    1975LL,
    "LdrpFindKnownDll",
    4,
    "Status: 0x%08lx\n",
    UnicodeString);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 1976LL, "LdrpFindKnownDll", 6, "%x\n", UnicodeString);
  return (unsigned int)UnicodeString;
}
