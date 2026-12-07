/*
 * XREFs of EtwpRealtimeRestoreState
 * Callers:
 *     EtwpRealtimeCreateLogfile
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateBackingFile
 *     EtwpQueryUsedProcessorCount
 *     memset_0
 *     ZwQueryInformationFile
 *     ZwReadFile
 *     ZwWriteFile
 */

NTSTATUS __fastcall EtwpRealtimeRestoreState(__int64 a1)
{
  void *v2; // rcx
  NTSTATUS result; // eax
  void *v4; // rcx
  int UsedProcessorCount; // eax
  __int64 v6; // rcx
  void *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int128 v10; // xmm0
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int FileInformationClass; // [rsp+20h] [rbp-69h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-31h] BYREF
  _DWORD Buffer[4]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v19; // [rsp+80h] [rbp-9h]
  int v20; // [rsp+90h] [rbp+7h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  __int64 v22; // [rsp+A0h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+1Fh]
  unsigned __int64 v24; // [rsp+B0h] [rbp+27h]
  __int128 FileInformation; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+47h]

  v26 = 0LL;
  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  memset_0(Buffer, 0, 0x48uLL);
  v2 = *(void **)(a1 + 360);
  ByteOffset.QuadPart = 0LL;
  result = ZwQueryInformationFile(v2, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( result >= 0 )
  {
    if ( !*((_QWORD *)&FileInformation + 1) )
    {
      return 0;
    }
    if ( *((__int64 *)&FileInformation + 1) < 72 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v4 = *(void **)(a1 + 360);
    ByteOffset.QuadPart = 0LL;
    result = ZwReadFile(v4, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x48u, &ByteOffset, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    result = IoStatusBlock.Status;
    if ( IoStatusBlock.Status < 0 )
    {
      return result;
    }
    if ( IoStatusBlock.Information != 72 )
    {
      return STATUS_END_OF_FILE;
    }
    if ( Buffer[0] != 1933995090 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( Buffer[2] != 1 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
    if ( Buffer[3] != UsedProcessorCount )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( !v20 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( v21 > v23 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( v22 > v23 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( v22 == v21 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( (unsigned __int64)v23 < 0x48 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v6 = *(_QWORD *)(a1 + 416);
    if ( v23 > v6 || v24 > v6 || *((__int64 *)&FileInformation + 1) < v23 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v7 = *(void **)(a1 + 360);
    Buffer[0] = 0;
    result = ZwWriteFile(v7, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x48u, &ByteOffset, 0LL);
    if ( result >= 0 )
    {
      v8 = v24;
      v9 = (unsigned int)(*(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 236));
      v10 = v19;
      *(_DWORD *)(a1 + 424) = v20;
      *(_QWORD *)(a1 + 392) = v21;
      *(_QWORD *)(a1 + 384) = v22;
      *(_QWORD *)(a1 + 400) = v23;
      v11 = *(_QWORD *)(a1 + 416) - v8;
      *(_QWORD *)(a1 + 408) = v8;
      *(_OWORD *)(a1 + 432) = v10;
      if ( v11 <= v9 && *(int *)(a1 + 16) >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 16), -1073741432);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_BACKING_FILE_FULL) )
        {
          EtwpEventWriteTemplateBackingFile(
            v13,
            v12,
            v14,
            (unsigned __int16 *)(a1 + 136),
            FileInformationClass,
            *(_DWORD *)(a1 + 12));
        }
      }
      return 0;
    }
  }
  return result;
}
