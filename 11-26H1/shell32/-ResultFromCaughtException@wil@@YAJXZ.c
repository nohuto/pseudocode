/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180326880
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180323E34 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2 @ 0x1805CBFF4 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--catch$2.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::catch$58 @ 0x1805CEA19 (_CTranscodedImage--GetWallpaperSurface_--_1_--catch$58.c)
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$3 @ 0x1805CF624 (_Settings--Internal--UnsupportedHardwareNotificationCache--TryGetValidCachedValue_--_1_--catch$3.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$6 @ 0x1805D0503 (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndApply_--_1_--catch$6.c)
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$11 @ 0x1805D06BE (_COpenFileLocationMenu--_OpenFileLocation_--_1_--catch$11.c)
 *     _CProximityParams::PromptUser_::_1_::catch$17 @ 0x1805D13EC (_CProximityParams--PromptUser_--_1_--catch$17.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$6 @ 0x1805D23F9 (_SpotlightHotspotHandler_Action_--_1_--catch$6.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$30 @ 0x1805D50EC (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$30.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$31 @ 0x1805D5133 (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$31.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$33 @ 0x1805D8CAD (_DesktopSpotlightReportAction_--_1_--catch$33.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$2 @ 0x1805D8F82 (_SpotlightHotspotHandler_Dislike_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$2 @ 0x1805D8FC3 (_SpotlightHotspotHandler_Like_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$6 @ 0x1805D9004 (_SpotlightHotspotHandler_Next_--_1_--catch$6.c)
 *     _CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch$5 @ 0x1805DA39F (_CDefaultAssociationsProfileHandler--ExpandFilePathAndApply_--_1_--catch$5.c)
 *     __lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()_::_1_::catch$3 @ 0x1805DA482 (__lambda_f6341f7fbe7cd04d0b2edacab2987c9c_--operator()_--_1_--catch$3.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803275C4 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-38h]
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, v4), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xDEB, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
