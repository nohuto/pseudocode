/*
 * XREFs of __std_fs_directory_iterator_advance
 * Callers:
 *     ?_Advance_and_reset_if_no_more_files@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@3@@Z
 *     ?_Open_dir@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAVpath@23@W4directory_options@23@AEAU_Find_file_handle@23@AEAU__std_fs_find_data@@@Z
 * Callees:
 *     <none>
 */

DWORD __fastcall _std_fs_directory_iterator_advance(void *a1, _WIN32_FIND_DATAW *a2)
{
  if ( FindNextFileW(a1, a2) )
  {
    return 0;
  }
  else
  {
    return GetLastError();
  }
}
