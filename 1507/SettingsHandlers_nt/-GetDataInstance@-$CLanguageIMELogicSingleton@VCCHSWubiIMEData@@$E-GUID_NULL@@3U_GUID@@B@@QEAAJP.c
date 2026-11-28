/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18013690C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180132934 (-CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23.c)
 *     ?CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180132B18 (-CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 *     ?CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180132BD0 (-CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180132C88 (-CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z @ 0x1800FFF94 (-CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHSWubiIMEData **a2)
{
  __int64 result; // rax
  struct CCHSWubiIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803727F0;
  if ( !qword_1803727F0 )
  {
    result = CCHSWubiIMEData::CreateInstance(&qword_1803727F0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803727F0;
  }
  *a2 = v3;
  return result;
}
