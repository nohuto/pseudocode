/*
 * XREFs of ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803FEE98
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F9104 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18017B328 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z @ 0x1803F0E20 (--$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetr.c)
 *     ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F0EC4 (--$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FA75C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 */

__int64 __fastcall ConfirmationInterruptElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct IConfirmationInterrupt *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  CDUIResourceManager *v6; // rcx
  int v7; // edi
  struct DirectUI::Element *v8; // r9
  ConfirmationInterruptElement *v9; // rbx
  const struct CDUIResourceManager *v10; // rdx
  __int64 v11; // rcx
  BOOL v12; // eax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-20h] BYREF
  BOOL v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+3Ch] [rbp-14h] BYREF
  struct DirectUI::Element *v17; // [rsp+40h] [rbp-10h] BYREF

  v14 = 0LL;
  v7 = DirectUI::CreateAndInit<ConfirmationInterruptElement,int>((__int64)a1, (__int64)a2, (__int64)a3, &v14);
  if ( v7 >= 0 )
  {
    v9 = v14;
    v17 = 0LL;
    v7 = CDUIResourceManager::CreateElement(v6, L"idOperationInterrupt", v14, v8, 0LL, &v17);
    if ( v7 >= 0 )
    {
      v7 = ConfirmationInterruptElement::_Initialize(v9, v10, a2);
      if ( v7 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
        {
          v12 = (unsigned __int8)ShouldAppsUseDarkMode(v11) && !(unsigned int)IsHighContrast();
          v15 = v12;
          v16 = 3;
          LODWORD(v14) = 2;
          CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
            (int *)&v14,
            &v16,
            &v15);
        }
        *a5 = v9;
        v9 = 0LL;
      }
    }
    if ( v9 )
      DirectUI::Element::Destroy(v9, 0);
  }
  return (unsigned int)v7;
}
