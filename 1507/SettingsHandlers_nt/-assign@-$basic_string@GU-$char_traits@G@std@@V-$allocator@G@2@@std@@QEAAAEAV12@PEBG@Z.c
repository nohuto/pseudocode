/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x18008EF9C (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     ??$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e982336076ab285f6ad04d864de_@@@Z @ 0x1800ED018 (--$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e.c)
 *     ??$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@Z @ 0x1800ED074 (--$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8.c)
 *     ??$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@Z @ 0x1800ED0D0 (--$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729.c)
 *     ??$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87fad4182db34707ab50f89a5d34_@@@Z @ 0x1800ED16C (--$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87.c)
 *     ??$ResultFromException@V_lambda_8484215add588aadb21b06e3167f40fb_@@@wil@@YAJ$$QEAV_lambda_8484215add588aadb21b06e3167f40fb_@@@Z @ 0x1800ED208 (--$ResultFromException@V_lambda_8484215add588aadb21b06e3167f40fb_@@@wil@@YAJ$$QEAV_lambda_848421.c)
 *     ??$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@Z @ 0x1800ED268 (--$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x18014C7C0 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180164FBC (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180167820 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     _lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator() @ 0x18024CE70 (_lambda_aaeb640d623d5eda36e2b70ea59da1db_--operator().c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18024E06C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x180255D9C (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall std::wstring::assign(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = std::char_traits<wchar_t>::length(a2);
  return std::wstring::assign(a1, a2, v4);
}
