/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 *     __security_check_cookie
 */

void __fastcall CReadingPaneModuleInner::OnEvent(CReadingPaneModuleInner *this, struct DirectUI::Event *a2)
{
  int v4; // eax
  CReadingPaneModuleHost *v5; // rcx
  UINT v6; // edx
  int PreviewerName; // eax
  HINSTANCE v8; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v11[200]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v12[1024]; // [rsp+290h] [rbp+190h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v4 = *((_DWORD *)a2 + 8);
    v12[0] = 0;
    switch ( v4 )
    {
      case -2147217664:
        v6 = 38247;
        break;
      case -2147217663:
        v6 = 38249;
        break;
      case -2147217662:
        PreviewerName = _GetPreviewerName((const struct _GUID *)((char *)a2 + 36), v11);
        v8 = g_hinst;
        if ( PreviewerName >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
          {
            StringCchPrintfW(v12, 0x400uLL, Buffer, v11);
          }
          goto LABEL_12;
        }
        v6 = 38249;
        goto LABEL_30;
      case -2147217661:
        v6 = 38250;
        break;
      default:
LABEL_12:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 3, v12, *((_DWORD *)a2 + 8));
        *((_BYTE *)a2 + 16) = 1;
        return;
    }
    v8 = g_hinst;
LABEL_30:
    LoadStringW(v8, v6, v12, 1024);
    goto LABEL_12;
  }
  if ( *((_QWORD *)a2 + 1) != *(_QWORD *)((__int64 (__fastcall *)(_BYTE *))DirectUI::Button::Click)(v9) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl)
      && (*((_UNKNOWN **)a2 + 1) == CHWNDView::TextSizeChangedId
       || *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::WindowDpiChanged((__int64)v9)) )
    {
      CReadingPaneModuleInner::TextSizeChanged(this, 0);
    }
    goto LABEL_6;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
LABEL_6:
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
    return;
  }
  if ( !*((_DWORD *)a2 + 5) && *(_QWORD *)a2 == *((_QWORD *)this + 36) )
  {
    *((_BYTE *)a2 + 16) = 1;
    *((_BYTE *)this + 328) = 1;
    if ( *((_QWORD *)this + 34) && *((_QWORD *)this + 40) )
    {
      CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
    }
    CReadingPaneModuleInner::_Update((IUnknown **)this);
    v5 = (CReadingPaneModuleHost *)*((_QWORD *)this + 33);
    if ( v5 )
    {
      CReadingPaneModuleHost::Update(v5, 0, *((_BYTE *)this + 328));
    }
  }
}
