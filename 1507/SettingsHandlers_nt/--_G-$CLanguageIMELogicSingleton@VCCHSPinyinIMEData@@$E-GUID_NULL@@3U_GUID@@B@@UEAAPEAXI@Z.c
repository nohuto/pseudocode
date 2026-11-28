/*
 * XREFs of ??_G?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1800FF790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A2E4 (--1-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
