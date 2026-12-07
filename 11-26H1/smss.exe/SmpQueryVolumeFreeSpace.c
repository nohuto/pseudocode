/*
 * XREFs of SmpQueryVolumeFreeSpace
 * Callers:
 *     SmpGetDumpDestination
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpQueryVolumeFreeSpace(__m128i *a1, _QWORD *a2)
{
  __int16 *v3; // rcx
  int v4; // edx
  __int16 v5; // ax
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-29h] BYREF
  __m128i v9; // [rsp+38h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 FsInformation; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  FileHandle = 0LL;
  v13 = 0LL;
  FsInformation = 0LL;
  v9 = *a1;
  v3 = (__int16 *)v9.m128i_i64[1];
  v4 = (unsigned __int16)_mm_cvtsi128_si32(v9);
  v9.m128i_i16[0] = 0;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  while ( v4 )
  {
    v5 = *v3++;
    if ( v5 == 58 && *v3 == 92 )
    {
      LOWORD(v3) = (_WORD)v3 + 2;
      break;
    }
    v4 -= 2;
  }
  v9.m128i_i16[0] = (_WORD)v3 - v9.m128i_i16[4];
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v9;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  if ( result >= 0 )
  {
    v7 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
    NtClose(FileHandle);
    if ( v7 >= 0 )
    {
      result = 0;
      *a2 = *((_QWORD *)&FsInformation + 1) * (unsigned int)v13 * (unsigned __int64)HIDWORD(v13);
    }
    else
    {
      return v7;
    }
  }
  return result;
}
