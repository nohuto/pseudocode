/*
 * XREFs of AslpPathWildcardAllocMatchNode
 * Callers:
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslpPathWildcardFreeMatchNode
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCbCatStringN
 *     RtlUnicodeStringCopy
 *     RtlUShortAdd
 *     ZwOpenFile
 */

__int64 __fastcall AslpPathWildcardAllocMatchNode(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        _WORD *a3,
        int a4,
        NTSTRSAFE_PCWSTR pszSrc,
        USHORT a6)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  SIZE_T v13; // rdx
  wchar_t *v14; // rax
  __int64 ShareAccess; // [rsp+20h] [rbp-50h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  USHORT pusResult; // [rsp+90h] [rbp+20h] BYREF

  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = 0LL;
  DestinationString[1].Buffer = 0LL;
  while ( 1 )
  {
    *(_QWORD *)&DestinationString[1].Length = a3;
    if ( !*a3 )
    {
      break;
    }
    ++a3;
  }
  *(_QWORD *)&DestinationString[1].Length = a3 + 1;
  if ( !a3[1] )
  {
    v8 = a4 != 0 ? -1073741638 : -1073741197;
LABEL_26:
    AslpPathWildcardFreeMatchNode(DestinationString);
    return v8;
  }
  if ( !a4 )
  {
    v8 = -1073741565;
    goto LABEL_26;
  }
  pusResult = SourceString->Length;
  v9 = RtlUShortAdd(pusResult, a6, &pusResult);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUShortAdd failed [%x]";
    v11 = 2892LL;
LABEL_25:
    LODWORD(ShareAccess) = v9;
    AslLogCallPrintf(1LL, (__int64)"AslpPathWildcardAllocMatchNode", v11, (__int64)v10, ShareAccess);
    goto LABEL_26;
  }
  v9 = RtlUShortAdd(pusResult, 4u, &pusResult);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUShortAdd failed [%x]";
    v11 = 2898LL;
    goto LABEL_25;
  }
  v12 = pusResult;
  v13 = pusResult;
  DestinationString->MaximumLength = pusResult;
  DestinationString->Length = 0;
  v14 = (wchar_t *)AslAlloc(v12, v13);
  DestinationString->Buffer = v14;
  if ( !v14 )
  {
    v8 = -1073741801;
    goto LABEL_26;
  }
  v9 = RtlUnicodeStringCopy(DestinationString, SourceString);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUnicodeStringCopy failed [%x]";
    v11 = 2913LL;
    goto LABEL_25;
  }
  if ( DestinationString->Buffer[((unsigned __int64)DestinationString->Length >> 1) - 1] != 92 )
  {
    v9 = RtlUnicodeStringCatString(DestinationString, L"\\");
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = "RtlUnicodeStringCatString failed [%x]";
      v11 = 2929LL;
      goto LABEL_25;
    }
  }
  if ( pszSrc )
  {
    if ( a6 )
    {
      v9 = RtlUnicodeStringCbCatStringN(DestinationString, pszSrc, a6);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = "RtlUnicodeStringCbCatStringN failed [%x]";
        v11 = 2937LL;
        goto LABEL_25;
      }
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenFile(
         (PHANDLE)&DestinationString[1].Buffer,
         0x100001u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "Failed to open dir [%x]";
    v11 = 2951LL;
    goto LABEL_25;
  }
  return v8;
}
