/*
 * XREFs of BiTranslateFilePath
 * Callers:
 *     BiCreateBootEntry
 *     BiCreateMergedBootEntry
 *     BiGetDeviceFromEfiPath
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwTranslateFilePath
 */

__int64 __fastcall BiTranslateFilePath(PFILE_PATH InputFilePath, ULONG OutputType, _FILE_PATH **a3)
{
  _FILE_PATH *v5; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  _FILE_PATH *Pool2; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  ULONG OutputFilePathLength; // [rsp+68h] [rbp+20h] BYREF

  OutputFilePathLength = 0;
  v11[0] = 0LL;
  v5 = 0LL;
  v7 = BiAcquirePrivilege(0x16u, (__int64)v11);
  if ( v7 < 0 )
  {
    goto LABEL_9;
  }
  OutputFilePathLength = 0;
  v8 = ZwTranslateFilePath(InputFilePath, OutputType, 0LL, &OutputFilePathLength);
  v7 = v8;
  if ( v8 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, OutputFilePathLength, 'KDCB');
    v5 = Pool2;
    v7 = Pool2 ? ZwTranslateFilePath(InputFilePath, OutputType, Pool2, &OutputFilePathLength) : -1073741670;
  }
  else if ( v8 >= 0 )
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  BiReleasePrivilege((__int64)v11);
  if ( v7 < 0 )
  {
LABEL_9:
    if ( v7 != STATUS_INVALID_PARAMETER || InputFilePath->Type != 4 )
    {
      BiLogMessage(
        4LL,
        (__int64)L"BiTranslateFilePath failed. File type: %lu. Status: %x",
        InputFilePath->Type,
        (unsigned int)v7);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'KDCB');
    }
  }
  else
  {
    *a3 = v5;
  }
  return (unsigned int)v7;
}
