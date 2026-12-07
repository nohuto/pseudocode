/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
 *     ??$HNewAndZero@VConflictInterruptElement@@@DirectUI@@YAPEAVConflictInterruptElement@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 *     ?IsHighContrast@@YAHXZ
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IConflictInterrupt *a4,
        struct IUnknown *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 *v9; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  BOOL v19; // eax
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF

  v21 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<ConflictInterruptElement>();
  v14 = (__int64)v13;
  if ( !v13 )
  {
    return (unsigned int)-2147024882;
  }
  v16 = DirectUI::Element::Initialize((__int64)v13, 0LL, 0LL, 0LL);
  v17 = v14;
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
  v16 = ConflictInterruptElement::_Initialize(v14, v15, a2, a3, a4, a5, a6);
  if ( v16 < 0 )
  {
    v17 = v14;
LABEL_12:
    DirectUI::Element::Destroy(v17, 0LL);
    return (unsigned int)v16;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v19 = (unsigned __int8)ShouldAppsUseDarkMode(v18) && !(unsigned int)IsHighContrast();
    LODWORD(v21) = v19;
    LODWORD(a9) = 2;
    a7 = 2;
    CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
      &a7,
      (int *)&a9,
      (int *)&v21);
  }
  *v9 = v14;
  return (unsigned int)v16;
}
