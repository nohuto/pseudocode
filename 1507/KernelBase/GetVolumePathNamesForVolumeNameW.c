/*
 * XREFs of GetVolumePathNamesForVolumeNameW @ 0x180029230
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18001F800 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

BOOL __stdcall GetVolumePathNamesForVolumeNameW(
        LPCWSTR lpszVolumeName,
        LPWCH lpszVolumePathNames,
        DWORD cchBufferLength,
        PDWORD lpcchReturnLength)
{
  NTSTATUS inited; // eax
  _WORD *Heap; // rax
  _WORD *v10; // rdi
  __int64 v11; // rax
  HANDLE FileW; // rbp
  PVOID ProcessHeap; // rcx
  _DWORD *v14; // rbx
  void *v15; // rcx
  BOOL i; // eax
  int v17; // esi
  DWORD v18; // edx
  unsigned int v19; // r8d
  BOOL j; // edi
  WCHAR v21; // ax
  __int64 v22; // rcx
  DWORD v23; // r15d
  __int64 v25; // rax
  NTSTATUS v26; // ecx
  ULONG v27; // ecx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING v29; // [rsp+48h] [rbp-40h] BYREF

  inited = RtlInitUnicodeStringEx(&v29, lpszVolumeName);
  if ( inited < 0 )
  {
    v26 = inited;
LABEL_50:
    BaseSetLastNTError(v26);
    return 0;
  }
  if ( v29.Buffer[((unsigned __int64)v29.Length >> 1) - 1] != 92 )
  {
    v26 = -1073741773;
    goto LABEL_50;
  }
  if ( v29.Length != 96 && (v29.Length != 98 || v29.Buffer[48] != 92)
    || *v29.Buffer != 92
    || v29.Buffer[1] != 92 && v29.Buffer[1] != 63
    || v29.Buffer[2] != 63
    || v29.Buffer[3] != 92
    || v29.Buffer[4] != 86
    || v29.Buffer[5] != 111
    || v29.Buffer[6] != 108
    || v29.Buffer[7] != 117
    || v29.Buffer[8] != 109
    || v29.Buffer[9] != 101
    || v29.Buffer[10] != 123
    || v29.Buffer[19] != 45
    || v29.Buffer[24] != 45
    || v29.Buffer[29] != 45
    || v29.Buffer[34] != 45
    || v29.Buffer[47] != 125
    || v29.Length != 98
    || v29.Buffer[1] != 92 )
  {
    v27 = 87;
LABEL_53:
    RtlSetLastWin32Error(v27);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  v10 = Heap;
  if ( !Heap )
  {
    v27 = 8;
    goto LABEL_53;
  }
  memset_0(Heap, 0, 0x208uLL);
  v11 = (unsigned __int16)(v29.Length - 2);
  *v10 = v11;
  memcpy_0(v10 + 1, lpszVolumeName, (unsigned __int16)v11);
  v10[2] = 63;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_57:
    RtlFreeHeap(ProcessHeap, 0, v10);
    return 0;
  }
  v14 = RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 8uLL);
  v15 = FileW;
  if ( !v14 )
  {
LABEL_58:
    CloseHandle(v15);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v27 = 8;
    goto LABEL_53;
  }
  for ( i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, 8u, &BytesReturned, 0LL);
        !i;
        i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, v23, &BytesReturned, 0LL) )
  {
    if ( GetLastError() != 234 )
    {
      CloseHandle(FileW);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      goto LABEL_57;
    }
    v23 = *v14 + 8;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v23);
    v15 = FileW;
    if ( !v14 )
      goto LABEL_58;
  }
  CloseHandle(FileW);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  for ( j = 1; v18 < cchBufferLength; lpszVolumePathNames[v22] = v21 )
  {
    if ( v19 >= ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
      break;
    if ( !*((_WORD *)v14 + v19 + 2) )
    {
      v25 = v18;
      ++v17;
      ++v18;
      lpszVolumePathNames[v25] = 92;
      if ( v18 == cchBufferLength )
        break;
    }
    v21 = *((_WORD *)v14 + v19++ + 2);
    v22 = v18++;
  }
  while ( v19 < ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
  {
    if ( !*((_WORD *)v14 + v19 + 2) )
      ++v17;
    ++v19;
  }
  if ( v18 >= cchBufferLength )
  {
    j = 0;
    RtlSetLastWin32Error(0xEAu);
    if ( lpcchReturnLength )
      *lpcchReturnLength = v17 + (*v14 >> 1);
  }
  else
  {
    lpszVolumePathNames[v18] = 0;
    if ( lpcchReturnLength )
      *lpcchReturnLength = v18 + 1;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return j;
}
