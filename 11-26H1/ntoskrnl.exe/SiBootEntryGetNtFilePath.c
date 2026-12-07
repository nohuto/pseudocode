/*
 * XREFs of SiBootEntryGetNtFilePath
 * Callers:
 *     SiGetEspFromFirmware
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwTranslateFilePath
 */

__int64 __fastcall SiBootEntryGetNtFilePath(__int64 a1, _FILE_PATH **a2)
{
  __int64 v2; // rax
  NTSTATUS v4; // ebx
  _FILE_PATH *v5; // rdi
  _FILE_PATH *v6; // rbp
  _FILE_PATH *Pool2; // rax
  ULONG OutputFilePathLength; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(unsigned int *)(a1 + 20);
  if ( (_DWORD)v2 )
  {
    v5 = 0LL;
    v6 = (_FILE_PATH *)(a1 + v2);
    OutputFilePathLength = 0;
    v4 = ZwTranslateFilePath((PFILE_PATH)(a1 + v2), 3u, 0LL, &OutputFilePathLength);
    if ( v4 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_PAGED, OutputFilePathLength, 'KPYS');
      v5 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v4 = ZwTranslateFilePath(v6, 3u, Pool2, &OutputFilePathLength);
    }
    if ( v4 < 0 )
    {
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
    else
    {
      *a2 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v4;
}
