/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x18000A224
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHTBopomofoIMELogicSingleton__ @ 0x1800170C0 (_dynamic_atexit_destructor_for__g_CHTBopomofoIMELogicSingleton__.c)
 *     ??_G?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1800FF810 (--_G-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@U.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCHTBopomofoIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102120 (-Release@-$CTSmartObj@PEAVCCHTBopomofoIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102168 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::~CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  CTSmartObj<CCHTBopomofoIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
