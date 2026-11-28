/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102144
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A3A4 (--1-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000A404 (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180101DE0 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@MEA.c)
 * Callees:
 *     ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x1800FFC2C (--_GCCHTQuickIMEData@@QEAAPEAXI@Z.c)
 */

CCHTQuickIMEData *__fastcall CTSmartObj<CCHTChangjieIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CCHTQuickIMEData **a1)
{
  CCHTQuickIMEData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CCHTQuickIMEData::`scalar deleting destructor'(result);
  return result;
}
