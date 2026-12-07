/*
 * XREFs of SmpGetPagingFileSize
 * Callers:
 *     SmpCreatePagefileOnVolume
 * Callees:
 *     __security_check_cookie
 *     SmpLogFailureString
 */

__int64 __fastcall SmpGetPagingFileSize(void *a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS v5; // eax
  unsigned __int32 v6; // edi
  _WORD *v7; // r8
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]

  v11 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v5 = NtQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = FileInformation;
    return 0LL;
  }
  else
  {
    if ( a2 )
    {
      v7 = *(_WORD **)(a2 + 8);
    }
    else
    {
      v7 = 0LL;
    }
    SmpLogFailureString("SmpGetPagingFileSize", 4071, v7, v5);
    return v6;
  }
}
