/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x180023F0C
 * Callers:
 *     GetDriveTypeW @ 0x180013160 (GetDriveTypeW.c)
 *     GetVolumePathNameInternalW @ 0x180028584 (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180028AA8 (BasepGetVolumeNameForVolumeMountPoint.c)
 * Callees:
 *     DeviceIoControl @ 0x18001F800 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     GetFinalPathNameByHandleW @ 0x180029FE0 (GetFinalPathNameByHandleW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // edi
  HANDLE FileW; // r15
  unsigned __int16 *Heap; // r14
  size_t v12; // r8
  WCHAR v13; // dx
  ULONG v14; // ecx
  HANDLE v15; // rax
  DWORD FinalPathNameByHandleW; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-78h] BYREF
  _BYTE OutBuffer[32]; // [rsp+48h] [rbp-70h] BYREF

  v4 = cchFilePath;
  v8 = 1;
  if ( lpszFilePath && cchFilePath )
    *lpszFilePath = 0;
  FileW = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2200080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( a4 )
      *a4 = 1;
    if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, OutBuffer, 0x1Cu, &BytesReturned, 0LL) && GetLastError() != 234 )
      goto LABEL_9;
    RtlSetLastWin32Error(0);
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
LABEL_9:
      v8 = 0;
      goto LABEL_10;
    }
    if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) )
      goto LABEL_27;
    if ( *(_DWORD *)Heap == -1610612733 )
    {
      v12 = Heap[5];
      if ( 2 * v4 < v12 + 2
        || !(_WORD)v12
        || (memcpy_0(lpszFilePath, (char *)Heap + Heap[4] + 16, v12), (unsigned int)v4 < 2) )
      {
        v14 = 206;
        goto LABEL_26;
      }
      v13 = lpszFilePath[1];
      lpszFilePath[1] = 92;
      lpszFilePath[(unsigned __int64)Heap[5] >> 1] = 0;
      if ( (Heap[5] == 96 || Heap[5] == 98 && lpszFilePath[48] == 92)
        && *lpszFilePath == 92
        && (lpszFilePath[1] == 63 || lpszFilePath[1] == 92)
        && lpszFilePath[2] == 63
        && lpszFilePath[3] == 92
        && lpszFilePath[4] == 86
        && lpszFilePath[5] == 111
        && lpszFilePath[6] == 108
        && lpszFilePath[7] == 117
        && lpszFilePath[8] == 109
        && lpszFilePath[9] == 101
        && lpszFilePath[10] == 123
        && lpszFilePath[19] == 45
        && lpszFilePath[24] == 45
        && lpszFilePath[29] == 45
        && lpszFilePath[34] == 45
        && lpszFilePath[47] == 125
        && Heap[5] == 98
        && lpszFilePath[1] == 92 )
      {
        goto LABEL_28;
      }
      lpszFilePath[1] = v13;
LABEL_25:
      v14 = 87;
LABEL_26:
      RtlSetLastWin32Error(v14);
LABEL_27:
      v8 = 0;
LABEL_28:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_10:
      if ( FileW != (HANDLE)-1LL )
        CloseHandle(FileW);
      return v8;
    }
    if ( *(_DWORD *)Heap != -1610612724 )
    {
      BaseSetLastNTError(-1073741773);
      goto LABEL_27;
    }
    CloseHandle(FileW);
    v15 = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2000080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    FileW = v15;
    if ( v15 == (HANDLE)-1LL )
    {
      if ( a4 )
        *a4 = 0;
      goto LABEL_27;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(v15, lpszFilePath, v4, 0);
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW <= (unsigned int)v4 && FinalPathNameByHandleW >= 4 )
      {
        if ( *lpszFilePath == 92 && lpszFilePath[1] == 92 && lpszFilePath[2] == 63 && lpszFilePath[3] == 92 )
          lpszFilePath[1] = 63;
        goto LABEL_25;
      }
      RtlSetLastWin32Error(0xCEu);
    }
    *lpszFilePath = 0;
    goto LABEL_27;
  }
  if ( a4 )
    *a4 = 0;
  return 0;
}
