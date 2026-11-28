/*
 * XREFs of GetDiskFreeSpaceW @ 0x1800728C0
 * Callers:
 *     GetDiskFreeSpaceA @ 0x1800C24E0 (GetDiskFreeSpaceA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceW(
        LPCWSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  const WCHAR *v8; // rcx
  PWCH Buffer; // rdi
  int v11; // eax
  int v12; // edi
  DWORD v13; // r8d
  DWORD v14; // r10d
  unsigned __int64 v15; // rdi
  int v16; // r11d
  unsigned __int64 v17; // r9
  int v19; // [rsp+30h] [rbp-61h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-11h] BYREF
  _DWORD FsInformation[4]; // [rsp+90h] [rbp-1h] BYREF
  DWORD v25; // [rsp+A0h] [rbp+Fh]
  DWORD v26; // [rsp+A4h] [rbp+13h]

  v19 = 92;
  v8 = (const WCHAR *)&v19;
  if ( lpRootPathName )
    v8 = lpRootPathName;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  Buffer = NtPathName.Buffer;
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x800021u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( lpBytesPerSector )
      *lpBytesPerSector = 0;
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v12 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    return 0;
  }
  v13 = FsInformation[0];
  v14 = FsInformation[2];
  v15 = v25;
  v16 = (LOBYTE(NtCurrentPeb()->AppCompatFlags.QuadPart) >> 3) & 1;
  if ( FsInformation[1] )
    v13 = -1;
  if ( FsInformation[3] )
    v14 = -1;
  if ( lpSectorsPerCluster )
    *lpSectorsPerCluster = v25;
  v17 = v26;
  if ( lpBytesPerSector )
    *lpBytesPerSector = v26;
  if ( lpNumberOfFreeClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && 0x7FFFFFFFu / ((int)v15 * (int)v17) < v14 )
      v14 = 0x7FFFFFFFu / ((int)v15 * (int)v17);
    *lpNumberOfFreeClusters = v14;
  }
  if ( lpTotalNumberOfClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && 0x7FFFFFFFu / ((int)v15 * (int)v17) < v13 )
      v13 = 0x7FFFFFFFu / ((int)v15 * (int)v17);
    *lpTotalNumberOfClusters = v13;
  }
  return 1;
}
