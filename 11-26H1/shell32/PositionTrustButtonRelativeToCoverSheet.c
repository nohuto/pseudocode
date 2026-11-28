/*
 * XREFs of PositionTrustButtonRelativeToCoverSheet @ 0x18023A414
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800DF9EC (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEC40 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801FDD90 (-OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x1802410A0 (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x18021499C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PositionTrustButtonRelativeToCoverSheet(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *Extent; // r14
  const struct tagSIZE *v9; // r15
  const struct tagSIZE *v10; // r8
  int cy; // r10d
  int cx; // ecx
  int v13; // r9d
  int v14; // ebx
  int v15; // r11d
  int v16; // r11d
  int v17; // esi
  int v18; // r14d
  int v19; // eax
  DirectUI::Value *v20; // rbx
  DirectUI::Value *Rect; // rbx
  DirectUI::Value *v22; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Value *v23; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Value *v24; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Value *v25; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  if ( !a1 )
    return;
  if ( !a2 )
    return;
  if ( !a3 )
    return;
  v6 = StrToID(L"RPaneCoverSheet_ButtonHost");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( !Descendent
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl)
    && *((_DWORD *)Descendent + 30) == -3 )
  {
    return;
  }
  v25 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v25);
  v24 = 0LL;
  v9 = DirectUI::Element::GetExtent(a2, &v24);
  v23 = 0LL;
  v10 = DirectUI::Element::GetExtent(a3, &v23);
  if ( Extent )
  {
    cy = Extent->cy;
    cx = Extent->cx;
  }
  else
  {
    cy = 0;
    cx = 0;
  }
  if ( !v9 )
  {
    v13 = 0;
    goto LABEL_14;
  }
  v13 = v9->cy;
  if ( v13 <= 0 )
  {
LABEL_14:
    if ( a2 != (DirectUI::Element *)-112LL )
      v13 = *((_DWORD *)a2 + 29);
  }
  if ( !v10 || (LODWORD(v10) = v10->cy, (int)v10 <= 0) )
  {
    if ( a3 != (DirectUI::Element *)-112LL )
      LODWORD(v10) = *((_DWORD *)a3 + 29);
  }
  if ( cx <= 0 || cy <= 0 || v13 <= 0 || (int)v10 <= 0 )
  {
    CValuePtr::Release(&v23);
    CValuePtr::Release(&v24);
    CValuePtr::Release(&v25);
  }
  else
  {
    v14 = cx - 20;
    if ( cx - 20 < 1 )
      v14 = 1;
    v15 = 0;
    if ( (cy - v13) / 2 >= 0 )
      v15 = (cy - v13) / 2;
    v16 = v13 + v15;
    v17 = v16 + 8;
    v18 = (_DWORD)v10 + 8;
    v19 = 0;
    if ( cy - ((int)v10 + 8) - 40 >= 0 )
      v19 = cy - ((_DWORD)v10 + 8) - 40;
    if ( v17 > v19 || v16 + (int)v10 + 56 > cy )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 3);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::XProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::YProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
      Rect = (DirectUI::Value *)DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, 0);
      v22 = 0LL;
      CValuePtr::Release(&v22);
      v22 = Rect;
      DirectUI::Element::SetValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
        1,
        Rect);
      CValuePtr::Release(&v22);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(Descendent, -2);
      DirectUI::Element::SetX(Descendent, 10);
      DirectUI::Element::SetY(Descendent, v17);
      DirectUI::Element::SetWidth(Descendent, v14);
      DirectUI::Element::SetHeight(Descendent, v18);
      v20 = (DirectUI::Value *)DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, 0);
      v22 = 0LL;
      CValuePtr::Release(&v22);
      v22 = v20;
      DirectUI::Element::SetValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
        1,
        v20);
      CValuePtr::Release(&v22);
    }
    CValuePtr::Release(&v23);
    CValuePtr::Release(&v24);
    CValuePtr::Release(&v25);
  }
}
