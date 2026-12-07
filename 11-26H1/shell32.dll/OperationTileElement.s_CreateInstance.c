/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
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
  __int64 v10; // rcx
  BOOL v11; // eax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-28h] BYREF
  BOOL v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+3Ch] [rbp-1Ch] BYREF
  struct DirectUI::Element *v16; // [rsp+40h] [rbp-18h] BYREF

  v13 = 0LL;
  v6 = DirectUI::CreateAndInit<OperationTileElement,int>((__int64)a1, (__int64)a2, (__int64)a3, &v13);
  if ( v6 >= 0 )
  {
    v8 = v13;
    v16 = 0LL;
    v6 = CDUIResourceManager::CreateElement(v5, L"idOperationTile", v13, v7, 0LL, &v16);
    if ( v6 >= 0 )
    {
      v6 = OperationTileElement::_Initialize(v8, v9);
      if ( v6 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
        {
          v11 = (unsigned __int8)ShouldAppsUseDarkMode(v10) && !(unsigned int)IsHighContrast();
          v14 = v11;
          v15 = 1;
          LODWORD(v13) = 2;
          CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
            (int *)&v13,
            &v15,
            &v14);
        }
        *a4 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
  }
  return (unsigned int)v6;
}
