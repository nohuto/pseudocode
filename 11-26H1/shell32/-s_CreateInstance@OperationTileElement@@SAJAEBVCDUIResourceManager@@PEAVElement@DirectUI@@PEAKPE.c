/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180226604
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1801C8BA0 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18017B328 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180226720 (--$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z @ 0x1803F0E20 (--$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetr.c)
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z @ 0x1803FAE9C (-_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z.c)
 */

__int64 __fastcall OperationTileElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  CDUIResourceManager *v5; // rcx
  int v6; // edi
  struct DirectUI::Element *v7; // r9
  OperationTileElement *v8; // rbx
  const struct CDUIResourceManager *v9; // rdx
  BOOL v10; // eax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-28h] BYREF
  BOOL v13; // [rsp+38h] [rbp-20h] BYREF
  int v14; // [rsp+3Ch] [rbp-1Ch] BYREF
  struct DirectUI::Element *v15; // [rsp+40h] [rbp-18h] BYREF

  v12 = 0LL;
  v6 = DirectUI::CreateAndInit<OperationTileElement,int>(a1, a2, a3, &v12);
  if ( v6 >= 0 )
  {
    v8 = v12;
    v15 = 0LL;
    v6 = CDUIResourceManager::CreateElement(v5, L"idOperationTile", v12, v7, 0LL, &v15);
    if ( v6 >= 0 )
    {
      v6 = OperationTileElement::_Initialize(v8, v9);
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
        {
          v10 = (unsigned __int8)ShouldAppsUseDarkMode() && !(unsigned int)IsHighContrast();
          v13 = v10;
          v14 = 1;
          LODWORD(v12) = 2;
          CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
            &v12,
            &v14,
            &v13);
        }
        *a4 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
