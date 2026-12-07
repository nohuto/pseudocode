/*
 * XREFs of KsepShimDatabaseTime
 * Callers:
 *     KsepShimDbChanged
 * Callees:
 *     __security_check_cookie
 *     KsepDebugPrint
 *     KsepLogError
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 *     ZwQueryInformationFile
 */

__int64 __fastcall KsepShimDatabaseTime(PCWSTR SourceString, _QWORD *a2)
{
  NTSTATUS v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  HANDLE FileHandle; // [rsp+30h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+Fh] BYREF
  __int128 FileInformation; // [rsp+88h] [rbp+1Fh] BYREF
  __int128 v12; // [rsp+98h] [rbp+2Fh]
  __int64 v13; // [rsp+A8h] [rbp+3Fh]

  *a2 = 0LL;
  v13 = 0LL;
  FileHandle = 0LL;
  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v12 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v3 = ZwOpenFile(&FileHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_DELETE, 0);
  if ( v3 < 0 )
  {
    v5 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v5 + 1] = v3;
    KsepHistoryErrors[2 * v5] = 590722;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: ZwOpenFile failed opening DB file!\n");
    }
    KsepLogError(0, "KSE: ZwOpenFile failed opening DB file!\n");
  }
  else
  {
    v3 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    if ( v3 < 0 )
    {
      v6 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      KsepHistoryErrors[2 * v6 + 1] = v3;
      KsepHistoryErrors[2 * v6] = 590735;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: ZwQueryInformationFile failed getting DB file!\n");
      }
      KsepLogError(0, "KSE: ZwQueryInformationFile failed getting DB file!\n");
    }
    else
    {
      *a2 = v12;
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v3;
}
