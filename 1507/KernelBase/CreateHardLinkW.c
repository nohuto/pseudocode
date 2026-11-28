/*
 * XREFs of CreateHardLinkW @ 0x18006DAE0
 * Callers:
 *     CreateHardLinkA @ 0x18009A470 (CreateHardLinkA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreateHardLinkW(
        LPCWSTR lpFileName,
        LPCWSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  _QWORD *v5; // rbx
  int v6; // eax
  char *Heap; // rax
  ULONG v8; // ecx
  PVOID P; // [rsp+30h] [rbp-78h]
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-70h] BYREF
  _UNICODE_STRING v12; // [rsp+48h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int8 v15; // [rsp+B0h] [rbp+8h]
  HANDLE FileHandle; // [rsp+C8h] [rbp+20h] BYREF

  v5 = 0LL;
  P = 0LL;
  FileHandle = (HANDLE)-1LL;
  v15 = 0;
  if ( !lpFileName || !lpExistingFileName )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v12.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(lpExistingFileName, &v12, 0LL, 0LL) )
    goto LABEL_11;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v12;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( lpSecurityAttributes )
    ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v6 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204020u);
  if ( v6 < 0 )
    goto LABEL_14;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
LABEL_11:
    v8 = 3;
LABEL_13:
    RtlSetLastWin32Error(v8);
    goto LABEL_15;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
  v5 = Heap;
  P = Heap;
  if ( !Heap )
  {
    v8 = 8;
    goto LABEL_13;
  }
  memmove(Heap + 20, NtPathName.Buffer, NtPathName.Length);
  *(_BYTE *)v5 = 0;
  v5[1] = 0LL;
  *((_DWORD *)v5 + 4) = NtPathName.Length;
  v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, v5, NtPathName.Length + 24, FileLinkInformation);
  if ( v6 < 0 )
  {
LABEL_14:
    BaseSetLastNTError(v6);
    goto LABEL_15;
  }
  v15 = 1;
LABEL_15:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v12.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12.Buffer);
  return v15;
}
