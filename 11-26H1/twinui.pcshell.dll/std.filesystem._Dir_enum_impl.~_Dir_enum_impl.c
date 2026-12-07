/*
 * XREFs of ??1_Dir_enum_impl@filesystem@std@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U_Dir_enum_impl@filesystem@std@@@std@@EEAAXXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __std_fs_directory_iterator_close
 */

void __fastcall std::filesystem::_Dir_enum_impl::~_Dir_enum_impl(void **this)
{
  _std_fs_directory_iterator_close(this[8]);
  std::wstring::_Tidy_deallocate((__int64)(this + 4));
}
