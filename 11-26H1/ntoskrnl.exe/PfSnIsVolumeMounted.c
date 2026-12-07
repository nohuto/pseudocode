/*
 * XREFs of PfSnIsVolumeMounted
 * Callers:
 *     PfSnOpenVolumesForPrefetch
 * Callees:
 *     IopCreateFile
 *     NtClose
 *     NtQueryVolumeInformationFile
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnIsVolumeMounted(PCWSTR SourceString, BOOL *a2, int *a3)
{
  int v5; // ebx
  BOOL v6; // eax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-59h]
  __int64 FsInformation; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-11h] BYREF
  int v12[4]; // [rsp+A8h] [rbp-1h] BYREF
  _BYTE v13[64]; // [rsp+B8h] [rbp+Fh] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  FsInformation = 0LL;
  memset(v13, 0, 28);
  DestinationString = 0LL;
  *(_OWORD *)v12 = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LODWORD(NumberOfBytes) = 0;
  v12[0] = 48;
  *(_QWORD *)&v12[2] = 0LL;
  *(_DWORD *)&v13[8] = 576;
  *(_QWORD *)v13 = &DestinationString;
  *(_OWORD *)&v13[16] = 0LL;
  v5 = IopCreateFile(
         &FileHandle,
         1048704,
         v12,
         (unsigned int *)&IoStatusBlock,
         0LL,
         0,
         7,
         1u,
         32,
         0LL,
         NumberOfBytes,
         0,
         0LL,
         0,
         32,
         0LL);
  if ( v5 >= 0 )
  {
    v5 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
    if ( (unsigned int)v5 >> 30 != 3 )
    {
      v6 = (FsInformation & 0x2000000000LL) != 0;
      *a3 = BYTE4(FsInformation) & 1;
      v5 = 0;
      *a2 = v6;
    }
    NtClose(FileHandle);
  }
  return (unsigned int)v5;
}
