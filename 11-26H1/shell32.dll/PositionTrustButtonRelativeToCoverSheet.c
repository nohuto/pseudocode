/*
 * XREFs of PositionTrustButtonRelativeToCoverSheet
 * Callers:
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall PositionTrustButtonRelativeToCoverSheet(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rdi
  int *Extent; // r14
  __int64 v9; // r15
  __int64 v10; // r8
  int v11; // r10d
  int v12; // ecx
  int v13; // r9d
  unsigned int v14; // ebx
  int v15; // r11d
  int v16; // r11d
  int v17; // esi
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v20; // rbx
  __int64 Rect; // rbx
  __int64 v22; // [rsp+20h] [rbp-40h]
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  if ( !a1 )
  {
    return;
  }
  if ( !a2 )
  {
    return;
  }
  if ( !a3 )
  {
    return;
  }
  v6 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( !Descendent
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl)
    && *(_DWORD *)(Descendent + 120) == -3 )
  {
    return;
  }
  v26 = 0LL;
  Extent = (int *)DirectUI::Element::GetExtent(a1, (__int64)&v26);
  v25 = 0LL;
  v9 = DirectUI::Element::GetExtent(a2, (__int64)&v25);
  v24 = 0LL;
  v10 = DirectUI::Element::GetExtent(a3, (__int64)&v24);
  if ( Extent )
  {
    v11 = Extent[1];
    v12 = *Extent;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  if ( !v9 )
  {
    v13 = 0;
    goto LABEL_14;
  }
  v13 = *(_DWORD *)(v9 + 4);
  if ( v13 <= 0 )
  {
LABEL_14:
    if ( a2 != -112 )
    {
      v13 = *(_DWORD *)(a2 + 116);
    }
  }
  if ( !v10 || (LODWORD(v10) = *(_DWORD *)(v10 + 4), (int)v10 <= 0) )
  {
    if ( a3 != -112 )
    {
      LODWORD(v10) = *(_DWORD *)(a3 + 116);
    }
  }
  if ( v12 <= 0 || v11 <= 0 || v13 <= 0 || (int)v10 <= 0 )
  {
    CValuePtr::Release((CValuePtr *)&v24);
    CValuePtr::Release((CValuePtr *)&v25);
    CValuePtr::Release((CValuePtr *)&v26);
  }
  else
  {
    v14 = v12 - 20;
    if ( v12 - 20 < 1 )
    {
      v14 = 1;
    }
    v15 = 0;
    if ( (v11 - v13) / 2 >= 0 )
    {
      v15 = (v11 - v13) / 2;
    }
    v16 = v13 + v15;
    v17 = v16 + 8;
    v18 = v10 + 8;
    v19 = 0;
    if ( v11 - ((int)v10 + 8) - 40 >= 0 )
    {
      v19 = v11 - (v10 + 8) - 40;
    }
    if ( v17 > v19 || v16 + (int)v10 + 56 > v11 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 3LL);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::XProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::YProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::WidthProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::HeightProp);
      LODWORD(v22) = 0;
      Rect = DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, v22);
      v23 = 0LL;
      CValuePtr::Release((CValuePtr *)&v23);
      v23 = Rect;
      DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::MarginProp, 1LL, Rect);
      CValuePtr::Release((CValuePtr *)&v23);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(Descendent, 4294967294LL);
      DirectUI::Element::SetX(Descendent, 10LL);
      DirectUI::Element::SetY(Descendent, (unsigned int)v17);
      DirectUI::Element::SetWidth(Descendent, v14);
      DirectUI::Element::SetHeight(Descendent, v18);
      LODWORD(v22) = 0;
      v20 = DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, v22);
      v23 = 0LL;
      CValuePtr::Release((CValuePtr *)&v23);
      v23 = v20;
      DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::MarginProp, 1LL, v20);
      CValuePtr::Release((CValuePtr *)&v23);
    }
    CValuePtr::Release((CValuePtr *)&v24);
    CValuePtr::Release((CValuePtr *)&v25);
    CValuePtr::Release((CValuePtr *)&v26);
  }
}
