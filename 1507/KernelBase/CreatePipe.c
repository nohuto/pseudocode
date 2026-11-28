/*
 * XREFs of CreatePipe @ 0x180063290
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreatePipe(PHANDLE hReadPipe, PHANDLE hWritePipe, LPSECURITY_ATTRIBUTES lpPipeAttributes, DWORD nSize)
{
  ULONG InBufferSize; // esi
  BOOL bInheritHandle; // eax
  void *lpSecurityDescriptor; // rdi
  ULONG v10; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebx
  BOOL result; // eax
  NTSTATUS v14; // ecx
  HANDLE NamedPipeFileHandle; // [rsp+78h] [rbp-29h] BYREF
  __int16 v16; // [rsp+80h] [rbp-21h] BYREF
  const wchar_t *v17; // [rsp+88h] [rbp-19h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+1Fh] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+27h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+D0h] [rbp+2Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp+37h] BYREF

  DefaultTimeOut.QuadPart = -1200000000LL;
  InBufferSize = nSize;
  if ( !nSize )
    InBufferSize = 4096;
  if ( !qword_1801B8808 )
  {
    v17 = L"\\Device\\NamedPipe\\";
    ObjectAttributes.Length = 48;
    v16 = 36;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = NtOpenFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    if ( v11 < 0 )
    {
LABEL_12:
      v14 = v11;
      goto LABEL_14;
    }
    if ( _InterlockedCompareExchange64(&qword_1801B8808, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  v17 = 0LL;
  v16 = 0;
  if ( lpPipeAttributes )
  {
    bInheritHandle = lpPipeAttributes->bInheritHandle;
    lpSecurityDescriptor = lpPipeAttributes->lpSecurityDescriptor;
    v10 = bInheritHandle ? 66 : 64;
  }
  else
  {
    v10 = 64;
    lpSecurityDescriptor = 0LL;
  }
  ObjectAttributes.RootDirectory = (HANDLE)qword_1801B8808;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Attributes = v10;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v11 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          0x80100100,
          &ObjectAttributes,
          &IoStatusBlock,
          3u,
          2u,
          0x20u,
          0,
          0,
          0,
          1u,
          InBufferSize,
          InBufferSize,
          &DefaultTimeOut);
  if ( v11 < 0 )
    goto LABEL_12;
  ObjectAttributes.RootDirectory = NamedPipeFileHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v10;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v12 = NtOpenFile(&FileHandle, 0x40100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
  if ( v12 >= 0 )
  {
    *hReadPipe = NamedPipeFileHandle;
    result = 1;
    *hWritePipe = FileHandle;
    return result;
  }
  NtClose(NamedPipeFileHandle);
  v14 = v12;
LABEL_14:
  BaseSetLastNTError(v14);
  return 0;
}
