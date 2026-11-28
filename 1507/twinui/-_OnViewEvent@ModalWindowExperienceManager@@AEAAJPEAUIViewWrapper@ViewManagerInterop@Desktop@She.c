/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804FD0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x180150E6C (--_9IPropertyValue@Foundation@Windows@@$BGI@AA.c)
 *     ??1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CB2C (--1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x18037DA20 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1804F3EA8 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1804FB2BC (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1804FBA20 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1804FCCC0 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  struct ModalExperienceManagerTelemetry *v6; // rax
  int v7; // eax
  int PropVal; // ebx
  __int64 v9; // rdx
  int v10; // eax
  HSTRING Reserved1; // rbx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  wil::TraceLoggingProvider *v18; // rax
  ModalExperienceManagerTelemetry *v19; // rcx
  const wchar_t *v20; // rdx
  wil::TraceLoggingProvider *v21; // rax
  struct Windows::Foundation::IPropertyValue *v23; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v24; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  CActionCenterExperienceManager *v26[3]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v29[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v26[2] = (CActionCenterExperienceManager *)-2LL;
  v6 = ModalExperienceManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v29,
    *((_QWORD *)v6 + 1),
    (__int64)"ViewChangeActivity");
  v29[0] = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity((ModalExperienceManagerTelemetry::ViewChangeActivity *)v29);
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  PropVal = v7;
  if ( v7 < 0 )
  {
    v9 = 1043LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_28;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
    (ModalExperienceManagerTelemetry::ViewChangeActivity *)v29,
    v24);
  if ( v24 )
  {
    if ( v24 == 4 )
    {
      v7 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, a2);
      PropVal = v7;
      if ( v7 < 0 )
      {
        v9 = 1058LL;
        goto LABEL_21;
      }
      v18 = ModalExperienceManagerTelemetry::Instance();
      if ( !wil::TraceLoggingProvider::IsEnabled_(v18) )
        goto LABEL_27;
      ModalExperienceManagerTelemetry::Instance();
      v20 = L"view destroyed";
    }
    else
    {
      v21 = ModalExperienceManagerTelemetry::Instance();
      if ( !wil::TraceLoggingProvider::IsEnabled_(v21) )
        goto LABEL_27;
      ModalExperienceManagerTelemetry::Instance();
      v20 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v19, (const WCHAR *)v20);
    goto LABEL_27;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL))(
          a3,
          &v25);
  PropVal = v10;
  if ( v10 >= 0 )
  {
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v26, v25);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27)[1].Reserved.Reserved1;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v26,
                Reserved1,
                &v23);
    if ( PropVal >= 0 )
    {
      v12 =  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}();
      PropVal = v12;
      if ( v12 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        PropVal = 0;
        goto LABEL_11;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_11:
    v28 = 0LL;
    if ( PropVal < 0 )
    {
      v13 = (unsigned int)PropVal;
      v14 = 1052LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v26, v17);
      goto LABEL_16;
    }
    v15 = ModalWindowExperienceManager::_OnViewCreated(this, a2, (struct EventRegistrationToken)v26[1]);
    PropVal = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 1054LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v26, v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_27:
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v29, 0);
    PropVal = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x418,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_28:
  MSAWindowManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(v29);
  return (unsigned int)PropVal;
}
