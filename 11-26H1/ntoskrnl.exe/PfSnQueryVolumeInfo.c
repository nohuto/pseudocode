/*
 * XREFs of PfSnQueryVolumeInfo
 * Callers:
 *     PfSnOpenVolumesForPrefetch
 * Callees:
 *     __security_check_cookie
 *     NtQueryVolumeInformationFile
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnQueryVolumeInfo(__int64 a1, const WCHAR *a2, _OWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v6; // rbx
  int v9; // edi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __m256i FileHandle; // [rsp+40h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-11h] BYREF
  __int128 FsInformation; // [rsp+80h] [rbp-1h] BYREF
  __int64 v17; // [rsp+90h] [rbp+Fh]

  v17 = 0LL;
  v6 = 0x200000000LL;
  memset(&FileHandle, 0, 24);
  FileHandle.m256i_i64[3] = 0x200000000LL;
  FsInformation = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v9 = PfpOpenHandleCreate((__int64)&FileHandle, a1, (__int64)&DestinationString, 0LL, 1048960, 0, 0, 0LL);
  if ( v9 < 0
    || (v9 = NtQueryVolumeInformationFile(
               (HANDLE)FileHandle.m256i_i64[0],
               &IoStatusBlock,
               &FsInformation,
               0x18u,
               FileFsVolumeInformation),
        (unsigned int)v9 >> 30 == 3) )
  {
    v6 = FileHandle.m256i_i64[3];
  }
  else
  {
    v10 = *(_OWORD *)FileHandle.m256i_i8;
    v9 = 0;
    v11 = *(_OWORD *)&FileHandle.m256i_u64[2];
    *a4 = FsInformation;
    *a5 = DWORD2(FsInformation);
    *a3 = v10;
    memset(&FileHandle, 0, 24);
    FileHandle.m256i_i64[3] = 0x200000000LL;
    a3[1] = v11;
  }
  if ( (v6 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(&FileHandle, a1);
  }
  return (unsigned int)v9;
}
