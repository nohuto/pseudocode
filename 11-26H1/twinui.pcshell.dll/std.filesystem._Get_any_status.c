/*
 * XREFs of ?_Get_any_status@filesystem@std@@YA?AU_File_status_and_error@12@AEBVpath@12@W4__std_fs_stats_flags@@@Z
 * Callers:
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@AEAVerror_code@2@@Z
 * Callees:
 *     ?_Refresh@file_status@filesystem@std@@QEAAXW4__std_win_error@@AEBU__std_fs_stats@@@Z
 *     __security_check_cookie
 *     __std_fs_get_stats
 */

unsigned int *__fastcall std::filesystem::_Get_any_status(unsigned int *a1, __int64 a2)
{
  const WCHAR *v2; // rax
  bool v3; // cc
  DWORD stats; // eax
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0;
  a1[1] = 0xFFFF;
  v2 = (const WCHAR *)a2;
  v3 = *(_QWORD *)(a2 + 24) <= 7uLL;
  memset(v7, 0, sizeof(v7));
  if ( !v3 )
  {
    v2 = *(const WCHAR **)a2;
  }
  stats = _std_fs_get_stats(v2, (__int64)v7, 3, -1);
  a1[2] = stats;
  std::filesystem::file_status::_Refresh(a1, stats, (__int64)v7);
  return a1;
}
