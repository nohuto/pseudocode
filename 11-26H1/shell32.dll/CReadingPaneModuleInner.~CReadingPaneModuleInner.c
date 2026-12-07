/*
 * XREFs of ??1CReadingPaneModuleInner@@MEAA@XZ
 * Callers:
 *     ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z
 * Callees:
 *     ??$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  char *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 31) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  v2 = (char *)this + 256;
  *((_QWORD *)this + 32) = &CReadingPaneModuleInner::`vftable'{for `DirectUI::IElementListener'};
  v3 = (__int64 *)((char *)this + 304);
  v4 = *((_QWORD *)this + 38);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, 0LL);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 384) )
    {
      v5 = *((_QWORD *)this + 35);
      if ( v5 )
      {
        DirectUI::Element::RemoveListener(v5, (__int64)v2);
        *((_BYTE *)this + 384) = 0;
      }
    }
    v6 = *((_QWORD *)this + 36);
    if ( v6 )
    {
      DirectUI::Element::RemoveListener(v6, (__int64)v2);
    }
    v7 = *((_QWORD *)this + 37);
    if ( v7 )
    {
      DirectUI::Element::RemoveListener(v7, (__int64)v2);
      *((_QWORD *)this + 37) = 0LL;
    }
  }
  PreviewPaneTelemetry::PreviewPaneVisible<bool &>((char *)this + 312);
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 45));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v3);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
