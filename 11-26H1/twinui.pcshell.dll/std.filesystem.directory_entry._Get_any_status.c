/*
 * XREFs of ?_Get_any_status@directory_entry@filesystem@std@@AEBA?AU_File_status_and_error@23@W4__std_fs_stats_flags@@@Z
 * Callers:
 *     ?IsValidStartupAppFile@StartupFolderNotification@@CA_NAEBVdirectory_entry@filesystem@std@@@Z
 * Callees:
 *     ?_Refresh@file_status@filesystem@std@@QEAAXW4__std_win_error@@AEBU__std_fs_stats@@@Z
 *     __security_check_cookie
 *     __std_fs_get_stats
 */

unsigned int *__fastcall std::filesystem::directory_entry::_Get_any_status(__int64 a1, unsigned int *a2)
{
  int v3; // eax
  _OWORD *v4; // r8
  int v5; // edx
  int v6; // r9d
  const WCHAR *v7; // rcx
  DWORD stats; // eax
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0;
  a2[1] = 0xFFFF;
  v3 = *(_DWORD *)(a1 + 28) & 3;
  memset(v10, 0, sizeof(v10));
  if ( (_BYTE)v3 == 3 )
  {
    a2[2] = 0;
    v4 = (_OWORD *)a1;
    v5 = 0;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 28) & 2) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 16);
    }
    else
    {
      v6 = -1;
    }
    v7 = (const WCHAR *)(a1 + 32);
    if ( *((_QWORD *)v7 + 3) > 7uLL )
    {
      v7 = *(const WCHAR **)v7;
    }
    stats = _std_fs_get_stats(v7, (__int64)v10, 3, v6);
    a2[2] = stats;
    v4 = v10;
    v5 = stats;
  }
  std::filesystem::file_status::_Refresh(a2, v5, (__int64)v4);
  return a2;
}
