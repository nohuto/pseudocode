/*
 * XREFs of BasepGetFileRedirectionStatus
 * Callers:
 *     BasepGetDirectoryRedirectionStatus
 *     BasepOpenParentDirectoryNoRedirection
 *     CreateFileInternal
 * Callees:
 *     __security_check_cookie
 *     GetFinalPathNameByHandleW
 *     memset_0
 */

NTSTATUS __fastcall BasepGetFileRedirectionStatus(const WCHAR *a1, void *a2)
{
  NTSTATUS result; // eax
  DWORD v4; // edi
  DWORD FinalPathNameByHandleW; // eax
  DWORD v6; // esi
  unsigned int v7; // ebx
  WCHAR *Heap; // rax
  WCHAR *v9; // rbx
  WCHAR *v10; // r14
  DWORD v11; // edi
  unsigned int v12; // esi
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[128]; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  result = RtlDosPathNameToNtPathName_U_WithStatus(a1, &NtFileName, 0LL, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  if ( _wcsnicmp(NtFileName.Buffer, L"\\??\\UNC\\", 8uLL) && _wcsnicmp(NtFileName.Buffer, L"\\\\?\\UNC\\", 8uLL)
    || (IoStatusBlock = 0LL,
        memset_0(FileInformation, 0, 0x74uLL),
        NtQueryInformationFile(a2, &IoStatusBlock, FileInformation, 0x74u, FileRemoteProtocolInformation) < 0)
    || (v4 = 0, (FileInformation[16] & 1) == 0) )
  {
    v4 = 8;
  }
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(a2, 0LL, 0, v4);
  v6 = FinalPathNameByHandleW;
  if ( !FinalPathNameByHandleW )
  {
    goto LABEL_8;
  }
  if ( FinalPathNameByHandleW <= 0x104 )
  {
    v10 = 0LL;
    v9 = (WCHAR *)&v16;
    goto LABEL_13;
  }
  Heap = (WCHAR *)RtlAllocateHeap(
                    *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                    KernelBaseGlobalData,
                    2LL * FinalPathNameByHandleW);
  v9 = Heap;
  if ( Heap )
  {
    v10 = Heap;
LABEL_13:
    v11 = GetFinalPathNameByHandleW(a2, v9, v6, v4);
    if ( v11 )
    {
      if ( v11 > 4 )
      {
        if ( !_wcsnicmp(v9, L"\\\\?\\", 4uLL) || (v12 = 0, !_wcsnicmp(v9, L"\\??\\", 4uLL)) )
        {
          v12 = 4;
        }
        v7 = _wcsnicmp((const wchar_t *)NtFileName.Buffer + 4, &v9[v12], v11 - v12) != 0 ? 0xC000050B : 0;
      }
      else
      {
        v7 = -1073741767;
      }
    }
    else
    {
      v7 = -1073741801;
    }
    if ( v10 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v10);
    }
    goto LABEL_23;
  }
LABEL_8:
  v7 = -1073741801;
LABEL_23:
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, NtFileName.Buffer);
  }
  return v7;
}
