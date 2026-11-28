/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCKoreanIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801020FC
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A2E4 (--1-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A344 (--1-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ @ 0x18000A464 (--1-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@MEAAXXZ @ 0x180101D80 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GU.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<CKoreanIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}
