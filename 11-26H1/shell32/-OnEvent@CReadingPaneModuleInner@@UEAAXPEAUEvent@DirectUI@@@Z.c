/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801A5F90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800DF9EC (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E0644 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801C069C (-_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1801DD044 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CReadingPaneModuleInner::OnEvent(
        CReadingPaneModuleInner *this,
        struct DirectUI::Event *a2,
        unsigned int a3)
{
  int v5; // eax
  CReadingPaneModuleHost *v6; // rcx
  UINT v7; // edx
  int PreviewerName; // eax
  HINSTANCE v9; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[200]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v13[1024]; // [rsp+290h] [rbp+190h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v5 = *((_DWORD *)a2 + 8);
    v13[0] = 0;
    switch ( v5 )
    {
      case -2147217664:
        v7 = 38247;
        break;
      case -2147217663:
        v7 = 38249;
        break;
      case -2147217662:
        PreviewerName = _GetPreviewerName((const struct _GUID *)((char *)a2 + 36), v12, a3);
        v9 = g_hinst;
        if ( PreviewerName >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
            StringCchPrintfW(v13, 0x400uLL, Buffer, v12);
          goto LABEL_12;
        }
        v7 = 38249;
        goto LABEL_30;
      case -2147217661:
        v7 = 38250;
        break;
      default:
LABEL_12:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 3, v13, *((_DWORD *)a2 + 8));
        *((_BYTE *)a2 + 16) = 1;
        return;
    }
    v9 = g_hinst;
LABEL_30:
    LoadStringW(v9, v7, v13, 1024);
    goto LABEL_12;
  }
  if ( *((_QWORD *)a2 + 1) != *(_QWORD *)((__int64 (__fastcall *)(_BYTE *))DirectUI::Button::Click)(v10) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl)
      && (*((_UNKNOWN **)a2 + 1) == CHWNDView::TextSizeChangedId
       || *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::WindowDpiChanged(v10)) )
    {
      CReadingPaneModuleInner::TextSizeChanged(this, 0);
    }
    goto LABEL_6;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
LABEL_6:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  if ( !*((_DWORD *)a2 + 5) && *(_QWORD *)a2 == *((_QWORD *)this + 36) )
  {
    *((_BYTE *)a2 + 16) = 1;
    *((_BYTE *)this + 328) = 1;
    if ( *((_QWORD *)this + 34) && *((_QWORD *)this + 40) )
      CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
    CReadingPaneModuleInner::_Update((IUnknown **)this);
    v6 = (CReadingPaneModuleHost *)*((_QWORD *)this + 33);
    if ( v6 )
      CReadingPaneModuleHost::Update(v6, 0, *((_BYTE *)this + 328));
  }
}
