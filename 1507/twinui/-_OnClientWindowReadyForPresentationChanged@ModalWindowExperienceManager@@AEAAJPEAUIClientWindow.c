/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1804FC9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18037CB00 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804F6838 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1804F9510 (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1804FAA54 (-StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1804FC04C (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804FE080 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  struct ModalExperienceManagerTelemetry *v6; // rax
  wil::TraceLoggingProvider *v7; // rax
  ModalExperienceManagerTelemetry *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  char v12; // bl
  std::_Ref_count_base *v13; // rdi
  char v14; // al
  int v15; // ecx
  wil::TraceLoggingProvider *v16; // rax
  ModalExperienceManagerTelemetry *v17; // rcx
  int v18; // eax
  unsigned __int8 v20[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v26[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v25 = -2LL;
  v6 = ModalExperienceManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v26,
    *((_QWORD *)v6 + 1),
    (__int64)"PresentationChangeActivity");
  v26[0] = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  MSAWindowManagerTelemetry::PresentationChangeActivity::StartActivity((MSAWindowManagerTelemetry::PresentationChangeActivity *)v26);
  v7 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, (const WCHAR *)L"Client window ready for presentation");
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, unsigned __int8 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26,
      v20[0]);
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
            a2,
            &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
            &v21);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x43D,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_30:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      goto LABEL_31;
    }
    v12 = 0;
    *(_OWORD *)v24 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)&lpCriticalSection);
    ModalWindowExperienceManager::_FindViewPosition((__int64)this, &v23, v21);
    if ( v23 == *((_QWORD *)this + 32) )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4D3,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x80070490LL);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x444,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x80070490LL);
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
LABEL_28:
      if ( v24[1] )
        std::_Ref_count_base::_Decref(v24[1]);
      goto LABEL_30;
    }
    std::shared_ptr<ViewInfoAuto>::operator=((__int64 *)v24, v23 + 24);
    v13 = v24[0];
    v14 = 1;
    if ( !*((_BYTE *)v24[0] + 80) )
    {
      if ( !v20[0] )
        goto LABEL_19;
      v15 = 3;
      if ( *((int *)v24[0] + 21) < 3 )
      {
        if ( *((_DWORD *)v24[0] + 21) != 1 && *((_BYTE *)v24[0] + 81) )
        {
          v12 = 0;
          v15 = 2;
        }
        else
        {
          v12 = 1;
        }
        *((_DWORD *)v24[0] + 21) = v15;
      }
    }
    if ( v20[0] )
    {
LABEL_20:
      *((_BYTE *)v13 + 80) = v14;
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      if ( !v12 )
        goto LABEL_27;
      v16 = ModalExperienceManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
      {
        ModalExperienceManagerTelemetry::Instance();
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v17,
          (const WCHAR *)L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, _QWORD))(*(_QWORD *)a2 + 72LL))(
        a2,
        *((_QWORD *)v13 + 3));
      *((_QWORD *)v13 + 3) = 0LL;
      v18 = ModalWindowExperienceManager::_ShowView(this, v13);
      v10 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x456,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      }
      else
      {
LABEL_27:
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v26, 0);
        v10 = 0;
      }
      goto LABEL_28;
    }
LABEL_19:
    v14 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x439,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_31:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity(v26);
  return v10;
}
