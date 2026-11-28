/*
 * XREFs of ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC
 * Callers:
 *     ?_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAA_NAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800F9770 (-_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@A.c)
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011F960 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x180120E18 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180121A50 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180124C68 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x18013FA54 (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x18020C3D0 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18020E0A8 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x18020E974 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18020EC1C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x18020EE74 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18020F9A4 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 *     ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x1802104E8 (-_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180211CCC (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLangDBStringProperty(int (*a1)(HSTRING, HSTRING *), const WCHAR *a2, int a3, char *a4)
{
  __int64 v5; // rsi
  int v8; // ebx
  char *StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-58h] BYREF

  string[1] = (HSTRING)-2LL;
  v5 = a3;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, a2);
  v8 = ((__int64 (__fastcall *)(_QWORD, HSTRING *))a1)(v12[0], string);
  if ( v8 >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string[0], 0LL);
    v8 = StringCchCopyW(a4, v5, StringRawBuffer);
  }
  *(_WORD *)&a4[2 * v5 - 2] = 0;
  Windows::Internal::String::~String(string);
  return (unsigned int)v8;
}
