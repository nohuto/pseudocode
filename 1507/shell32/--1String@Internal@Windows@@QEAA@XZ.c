/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x1800A6DFC
 * Callers:
 *     ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x1800A6BAC (-_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z.c)
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x18026AB2C (--1CLauncherOptions@@UEAA@XZ.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180270D00 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1802F8FC0 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180576904 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ?_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z @ 0x180594578 (-_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z.c)
 *     ?_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805BB800 (-_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV-$CCoSimpleArr.c)
 *     ?_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z @ 0x1805BBF18 (-_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z.c)
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1805DC7A0 (-LocaleNameToLCIDWithFallback@@YAKPEBGK@Z.c)
 *     SHGetInputLanguageTag @ 0x1805DC848 (SHGetInputLanguageTag.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
