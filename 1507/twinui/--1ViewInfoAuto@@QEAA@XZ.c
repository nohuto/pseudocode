/*
 * XREFs of ??1ViewInfoAuto@@QEAA@XZ @ 0x1804F66C0
 * Callers:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1804F7128 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BAB18 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F8CCC (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  wil::TraceLoggingProvider *v2; // rax
  ModalExperienceManagerTelemetry *v3; // rcx
  wil::TraceLoggingProvider *v4; // rax
  ModalExperienceManagerTelemetry *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v3,
        L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                this,
                &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, *((_QWORD *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  v4 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"ViewInfo destructor");
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
