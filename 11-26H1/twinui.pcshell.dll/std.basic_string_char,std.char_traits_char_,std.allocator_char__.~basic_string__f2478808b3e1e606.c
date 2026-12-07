/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 * Callers:
 *     __lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____________::_1_::dtor$6
 *     __lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____________::_1_::dtor$6
 *     _GamingPosturePositioner::ControlLost_::_1_::dtor$3
 *     _GamingPosturePositioner::HandleViewRecovery_::_1_::dtor$6
 *     _GamingPosturePositioner::HandleViewRecovery_::_1_::dtor$9
 *     _GamingPosturePositioner::InitializePosition_::_1_::dtor$0
 *     _GamingPosturePositioner::InitializePosition_::_1_::dtor$3
 *     _GamingPosturePositioner::OnApplicationViewChanged_::_1_::dtor$0
 *     _GamingPosturePositioner::OnApplicationViewChanged_::_1_::dtor$3
 *     _GamingPosturePositioner::OnGroupWindowTemplateApplied_::_1_::dtor$1
 *     _GamingPosturePositioner::OnGroupWindowTemplateApplied_::_1_::dtor$3
 *     _GamingPosturePositioner::OnShellTrackedWindowPosChanged_::_1_::dtor$1
 *     _GamingPosturePositioner::OnShellTrackedWindowPosChanged_::_1_::dtor$3
 *     _GamingPosturePositioner::OnShowWindowPolicy_::_1_::dtor$0
 *     _GamingPosturePositioner::OnShowWindowPolicy_::_1_::dtor$3
 *     _std::_System_error::_Makestr_::_1_::dtor$0
 *     _std::basic_filebuf_char_std::char_traits_char___::uflow_::_1_::dtor$0
 *     _std::basic_stringbuf_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$0
 *     _std::filesystem::_Convert_wide_to_narrow_replace_chars_std::char_traits_char__std::allocator_char____::_1_::dtor$0
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$0
 *     _std::filesystem::exists_::_1_::dtor$0
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$0
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$1
 *     _std::filesystem::filesystem_error::_Pretty_message_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::HandleProviderAppLaunchResult_::_1_::dtor$3
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::string::~string(__int64 a1)
{
  std::string::_Tidy_deallocate(a1);
}
