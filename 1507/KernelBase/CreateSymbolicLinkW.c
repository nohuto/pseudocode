/*
 * XREFs of CreateSymbolicLinkW @ 0x180098470
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     GetFullPath @ 0x180098810 (GetFullPath.c)
 */

BOOLEAN __stdcall CreateSymbolicLinkW(LPCWSTR lpSymlinkFileName, LPCWSTR lpTargetFileName, DWORD dwFlags)
{
  WCHAR *v3; // rsi
  _QWORD *Heap; // rdi
  char v5; // r15
  void *v6; // r14
  DWORD v7; // r12d
  int v8; // eax
  RTL_PATH_TYPE v9; // eax
  __int64 FullPath; // rax
  USHORT Length; // ax
  __int64 v12; // rax
  __int64 v13; // rcx
  ULONG v14; // r13d
  ULONG v15; // ecx
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  int v19; // eax
  _UNICODE_STRING NtPathName; // [rsp+60h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-49h] BYREF
  ULONG Privilege; // [rsp+78h] [rbp-41h] BYREF
  _UNICODE_STRING v24; // [rsp+80h] [rbp-39h] BYREF
  PVOID ReturnedState; // [rsp+90h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-11h] BYREF
  char FileInformation; // [rsp+138h] [rbp+7Fh] BYREF

  FileHandle = (HANDLE)-1LL;
  *(_DWORD *)&v24.Length = 0;
  v3 = (WCHAR *)lpTargetFileName;
  v24.Buffer = 0LL;
  Heap = 0LL;
  *(_DWORD *)&NtPathName.Length = 0;
  v5 = 0;
  NtPathName.Buffer = 0LL;
  v6 = 0LL;
  ReturnedState = 0LL;
  if ( !lpSymlinkFileName )
    goto LABEL_34;
  if ( !lpTargetFileName )
    goto LABEL_34;
  v7 = dwFlags & 1;
  if ( v7 != dwFlags )
    goto LABEL_34;
  RtlSetLastWin32Error(0);
  Privilege = 35;
  v8 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v8 < 0 )
  {
LABEL_5:
    BaseSetLastNTError(v8);
    goto LABEL_36;
  }
  v9 = RtlDetermineDosPathNameType_U(v3);
  if ( v9 )
  {
    if ( v9 <= RtlPathTypeUnknown )
      goto LABEL_16;
    if ( v9 <= RtlPathTypeDriveAbsolute )
      goto LABEL_15;
    if ( v9 == RtlPathTypeDriveRelative )
    {
      FullPath = GetFullPath(v3);
      v6 = (void *)FullPath;
      if ( !FullPath )
        goto LABEL_36;
      v3 = (WCHAR *)FullPath;
      goto LABEL_15;
    }
    if ( v9 > RtlPathTypeRelative )
    {
      if ( v9 > RtlPathTypeRootLocalDevice )
      {
LABEL_16:
        if ( RtlDosPathNameToNtPathName_U(v3, &NtPathName, 0LL, 0LL) )
        {
          Length = NtPathName.Length;
          goto LABEL_21;
        }
LABEL_34:
        v15 = 87;
        goto LABEL_35;
      }
LABEL_15:
      v5 = 0;
      goto LABEL_16;
    }
  }
  v5 = 1;
  NtPathName.Buffer = v3;
  v12 = -1LL;
  do
    ++v12;
  while ( v3[v12] );
  Length = 2 * v12;
  NtPathName.MaximumLength = Length;
  NtPathName.Length = Length;
LABEL_21:
  v13 = -1LL;
  do
    ++v13;
  while ( v3[v13] );
  v14 = Length + 2 * (v13 + 10);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14);
  if ( !Heap )
  {
    v15 = 8;
LABEL_35:
    RtlSetLastWin32Error(v15);
    goto LABEL_36;
  }
  *Heap = 0LL;
  Heap[1] = 0LL;
  Heap[2] = 0LL;
  if ( v5 )
    *((_DWORD *)Heap + 4) |= 1u;
  *(_DWORD *)Heap = -1610612724;
  *((_WORD *)Heap + 2) = v14 - 8;
  v16 = -1LL;
  *((_WORD *)Heap + 6) = 0;
  do
    ++v16;
  while ( v3[v16] );
  v17 = 2 * v16;
  *((_WORD *)Heap + 7) = v17;
  memcpy_0((char *)Heap + 20, v3, v17);
  v18 = *((unsigned __int16 *)Heap + 7);
  *((_WORD *)Heap + 4) = v18;
  *((_WORD *)Heap + 5) = NtPathName.Length;
  memcpy_0((char *)Heap + v18 + 20, NtPathName.Buffer, NtPathName.Length);
  if ( !RtlDosPathNameToNtPathName_U(lpSymlinkFileName, &v24, 0LL, 0LL) )
  {
    v15 = 3;
    goto LABEL_35;
  }
  ObjectAttributes.ObjectName = &v24;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateFile(
         &FileHandle,
         0x110100u,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         0,
         2u,
         v7 != 0 ? 2097185 : 2097248,
         0LL,
         0);
  if ( v8 < 0 )
    goto LABEL_5;
  v19 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, Heap, v14, 0LL, 0);
  if ( v19 < 0 )
  {
    BaseSetLastNTError(v19);
    FileInformation = 1;
    NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
  }
LABEL_36:
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( !v5 && NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v24.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24.Buffer);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return GetLastError() == 0;
}
