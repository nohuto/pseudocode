/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 * Callers:
 *     __dynamic_initializer_for__c_retailDemoHotspot___::_1_::dtor$0
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$1
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$4
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$7
 *     _CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString_::_1_::dtor$0
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::dtor$2
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::dtor$3
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$7
 *     _CRunDlg::CRunDlg_::_1_::dtor$16
 *     _DragTrayAppHistory::ReadExtensionHistoryFromSubKey_::_1_::dtor$9
 *     _DragTrayAppHistory::UpdateOpenWithAppsHistory_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$1
 *     _DragTrayAppHistory::UpdateOpenWithAppsHistory_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$3
 *     _DragTrayAppHistory::WriteExtensionHistoryToSubKey_::_1_::dtor$5
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$13
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$14
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$15
 *     _GetDebugVisualsForDesktopRoot_::_1_::dtor$7
 *     _GetDebugVisualsForDesktopRoot_::_1_::dtor$8
 *     _GetDebugVisualsForDesktopRoot_::_1_::dtor$9
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$33
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$1
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$3
 *     _IsDesktopSpotlightImage_::_1_::dtor$5
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$1
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$10
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$11
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$13
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$14
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$15
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$16
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$17
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$3
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$5
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$8
 *     _MaliciousTextScanning::Scanner::GetClipboardBrowserSource_::_1_::dtor$3
 *     _MaliciousTextScanning::Scanner::GetClipboardTextContent_::_1_::dtor$4
 *     _MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent_::_1_::dtor$8
 *     _PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest_::_1_::dtor$0
 *     _ShareJsonResourceHelpers::ConvertWstringToLowerCase_::_1_::dtor$1
 *     _std::make_shared_CRecycleBinManager::CacheData_unsigned_short___unsigned_short_const___&_enum_tagRECYCLEBIN_TYPE_&__::_1_::dtor$2
 *     _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$1
 *     _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$3
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::wstring::~wstring(char **a1)
{
  std::wstring::_Tidy_deallocate(a1);
}
