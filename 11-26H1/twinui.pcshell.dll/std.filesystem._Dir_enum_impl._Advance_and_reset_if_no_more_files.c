/*
 * XREFs of ?_Advance_and_reset_if_no_more_files@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@3@@Z
 * Callers:
 *     ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Is_dot_or_dotdot@filesystem@std@@YA_NAEBU__std_fs_find_data@@@Z
 *     ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 *     __security_check_cookie
 *     __std_fs_directory_iterator_advance
 *     memset_0
 */

DWORD __fastcall std::filesystem::_Dir_enum_impl::_Advance_and_reset_if_no_more_files(__int64 a1)
{
  void **v1; // rdi
  DWORD result; // eax
  const struct __std_fs_find_data *v4; // rdx
  std::_Ref_count_base *v5; // rcx
  _WIN32_FIND_DATAW v6; // [rsp+20h] [rbp-268h] BYREF

  v1 = *(void ***)a1;
  memset_0(&v6, 0, sizeof(v6));
  while ( 1 )
  {
    result = _std_fs_directory_iterator_advance(v1[8], &v6);
    if ( result == 18 )
    {
      break;
    }
    if ( result )
    {
      return result;
    }
    if ( !std::filesystem::_Is_dot_or_dotdot((std::filesystem *)&v6, v4) )
    {
      std::filesystem::_Dir_enum_impl::_Refresh(
        (std::filesystem::_Dir_enum_impl *)v1,
        (const struct __std_fs_find_data *)&v6);
      return 0;
    }
  }
  *(_QWORD *)a1 = 0LL;
  v5 = *(std::_Ref_count_base **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return 0;
}
