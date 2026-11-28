/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102168
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x18000A224 (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 *     ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x18000A284 (--1-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A2E4 (--1-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A344 (--1-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A3A4 (--1-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A404 (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ @ 0x18000A464 (--1-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@MEAAXXZ @ 0x180101D80 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GU.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x180101DB0 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180101DE0 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@MEA.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x180101E10 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_.c)
 * Callees:
 *     ??1CIMECommonLogic@@QEAA@XZ @ 0x1800FE504 (--1CIMECommonLogic@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CIMECommonLogic **a1)
{
  CIMECommonLogic *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CIMECommonLogic::~CIMECommonLogic(v1);
    operator delete(v1);
  }
}
