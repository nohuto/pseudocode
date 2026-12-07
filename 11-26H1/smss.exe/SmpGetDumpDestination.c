/*
 * XREFs of SmpGetDumpDestination
 * Callers:
 *     SmpCheckForCrashDump
 * Callees:
 *     __security_check_cookie
 *     SmpCreateTempFile
 *     SmpDeleteFile
 *     SmpEventWriteString
 *     SmpQueryFileExists
 *     SmpQueryFileSize
 *     SmpQuerySameVolume
 *     SmpQueryVolumeFreeSpace
 */

NTSTATUS __fastcall SmpGetDumpDestination(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        _UNICODE_STRING *DestinationString)
{
  bool v5; // zf
  __int64 v9; // r15
  unsigned __int8 v10; // si
  NTSTATUS result; // eax
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  NTSTATUS TempFile; // ebx
  __m128i v15; // xmm1
  WCHAR *v16; // rbx
  unsigned __int16 v17; // r14
  bool v18; // [rsp+30h] [rbp-71h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-69h] BYREF
  UNICODE_STRING v20; // [rsp+40h] [rbp-61h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h] BYREF
  _UNICODE_STRING v22; // [rsp+58h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-9h] BYREF
  WCHAR SourceString[4]; // [rsp+A8h] [rbp+7h] BYREF

  v5 = *(_DWORD *)(a1 + 3992) == 4;
  v18 = 0;
  *(_QWORD *)&v20.Length = 0LL;
  v21 = 0LL;
  wcscpy(SourceString, L"?:\\");
  v9 = 0LL;
  v22 = 0LL;
  if ( v5 )
  {
    v10 = 1;
  }
  else
  {
    result = SmpQuerySameVolume(a3, (const UNICODE_STRING *)a2, &v18);
    if ( result < 0 )
    {
      return result;
    }
    v10 = 1;
    if ( v18 )
    {
      v10 = 0;
      if ( SmpQueryFileExists((const UNICODE_STRING *)a2) )
      {
        if ( !*(_DWORD *)(a2 + 16) )
        {
          return STATUS_UNSUCCESSFUL;
        }
        SmpDeleteFile((const UNICODE_STRING *)a2);
      }
    }
    else if ( *(_DWORD *)(a2 + 16) )
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
      FileHandle = 0LL;
      ObjectAttributes.RootDirectory = 0LL;
      IoStatusBlock = 0LL;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)a2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
      {
        SmpQueryFileSize(FileHandle, &v21);
        NtClose(FileHandle);
        v9 = v21;
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 4000);
  result = SmpQueryVolumeFreeSpace((__m128i *)a2, &v20);
  TempFile = result;
  if ( result >= 0 )
  {
    if ( v12 < v9 + *(_QWORD *)&v20.Length )
    {
      if ( v10 )
      {
        RtlInitUnicodeString(&v22, SourceString);
        SourceString[0] = *(_WORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        TempFile = SmpCreateTempFile((__int64)&v22, (__int64)L"DUMP", DestinationString);
      }
      else if ( !RtlCreateUnicodeString(DestinationString, *(PCWSTR *)(a2 + 8)) )
      {
LABEL_23:
        TempFile = STATUS_INSUFFICIENT_RESOURCES;
      }
      *(_DWORD *)(a2 + 20) = v10;
      return TempFile;
    }
    v15 = *(__m128i *)a2;
    v16 = *(WCHAR **)(a2 + 8);
    v20 = *(UNICODE_STRING *)a2;
    if ( v16 )
    {
      v17 = _mm_cvtsi128_si32(v15);
      if ( v17 >= 8u && RtlCompareMemory(v16, L"\\??\\", 8uLL) == 8 )
      {
        v20.Buffer = v16 + 4;
        v20.Length = v17 - 8;
      }
    }
    SmpEventWriteString(v13, &v20.Length);
    goto LABEL_23;
  }
  return result;
}
