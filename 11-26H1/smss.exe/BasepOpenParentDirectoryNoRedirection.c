/*
 * XREFs of BasepOpenParentDirectoryNoRedirection
 * Callers:
 *     CreateFileInternal
 * Callees:
 *     __security_check_cookie
 *     BasepGetFileRedirectionStatus
 *     BaseSetLastNTError
 *     CreateFile2
 *     RtlStringCbCopyUnicodeString
 */

__int64 __fastcall BasepOpenParentDirectoryNoRedirection(PCUNICODE_STRING SourceString, _QWORD *a2)
{
  NTSTATUS FileRedirectionStatus; // ebx
  SIZE_T v5; // r8
  wchar_t *Heap; // rax
  wchar_t *v7; // rdi
  wchar_t *v8; // rbp
  NTSTATUS v9; // eax
  DWORD v10; // edx
  DWORD v11; // r8d
  DWORD v12; // r9d
  NTSTATUS v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  HANDLE v16; // rax
  void *v17; // rsi
  _CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-268h] BYREF
  char v20; // [rsp+50h] [rbp-248h] BYREF

  memset(&pCreateExParams, 0, sizeof(pCreateExParams));
  if ( !SourceString->Length )
  {
    return (unsigned int)-1073741811;
  }
  v5 = SourceString->Length + 2LL;
  if ( v5 <= 0x20A )
  {
    v8 = 0LL;
    v7 = (wchar_t *)&v20;
  }
  else
  {
    Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v5);
    v7 = Heap;
    if ( !Heap )
    {
      return (unsigned int)-1073741801;
    }
    v8 = Heap;
  }
  v9 = RtlStringCbCopyUnicodeString(v7, SourceString->Length + 2LL, SourceString);
  FileRedirectionStatus = v9;
  if ( v9 < 0 )
  {
    v13 = v9;
LABEL_10:
    BaseSetLastNTError(v13);
    goto LABEL_23;
  }
  v14 = SourceString->Length >> 1;
  v15 = (unsigned int)(v14 - 1);
  if ( v14 )
  {
    do
    {
      if ( v7[v15] != 92 )
      {
        break;
      }
      v15 = (unsigned int)(v15 - 1);
    }
    while ( (int)v15 >= 0 );
  }
  if ( (int)v15 > 0 )
  {
    while ( v7[v15] != 92 )
    {
      v15 = (unsigned int)(v15 - 1);
      if ( (int)v15 < 0 )
      {
        goto LABEL_15;
      }
    }
    v7[v15 + 1] = 0;
    pCreateExParams.dwSize = 32;
    pCreateExParams.dwFileFlags = 0x2000000;
    v16 = CreateFile2(v7, v10, v11, v12, &pCreateExParams);
    v17 = v16;
    if ( v16 == (HANDLE)-1LL )
    {
      goto LABEL_23;
    }
    FileRedirectionStatus = BasepGetFileRedirectionStatus(v7, v16);
    if ( FileRedirectionStatus < 0 )
    {
      NtClose(v17);
      v13 = FileRedirectionStatus;
      goto LABEL_10;
    }
    *a2 = v17;
  }
  else
  {
LABEL_15:
    FileRedirectionStatus = STATUS_INVALID_PARAMETER;
  }
LABEL_23:
  if ( v8 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
  }
  return (unsigned int)FileRedirectionStatus;
}
