/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18037F1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Start@$$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18037C86C (--$Start@$$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18037CB00 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v11[1] = -2LL;
  MSAWindowManagerTelemetry::PresentationChangeActivity::Start<>(
    (MSAWindowManagerTelemetry::PresentationChangeActivity *)v12,
    (char)a2);
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v10) >= 0 )
  {
    if ( v10[0] )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
             a2,
             &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
             v11) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
        v7 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
               a2,
               &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
               v11);
        v8 = 178LL;
LABEL_8:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          v8,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v7);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
        goto LABEL_11;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL);
        v8 = 180LL;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, 0);
    goto LABEL_11;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v10);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    171LL,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v6);
LABEL_11:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity(v12);
  return 0LL;
}
