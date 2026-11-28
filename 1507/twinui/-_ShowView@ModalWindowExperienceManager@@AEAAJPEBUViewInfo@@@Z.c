/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804FE080
 * Callers:
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1804F9A40 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1804FC9A0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@0@$$QEAV_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@Z @ 0x18007B280 (--$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e9b74.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801C75B4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x1804F4E24 (--$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA-AV01@$$QEAPEAG@Z.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1804F662C (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_f93672a311ea071524fb19fc51ab0d85_::operator() @ 0x1804F6D00 (_lambda_f93672a311ea071524fb19fc51ab0d85_--operator().c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1804FB0E0 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1804FC6BC (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  ModalExperienceManagerTelemetry *v5; // rcx
  void **v6; // rax
  unsigned __int16 **v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char v11; // di
  char *v12; // rcx
  int v13; // eax
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v20[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v19 = -2LL;
  *(_QWORD *)&v16 = this;
  *((_QWORD *)&v16 + 1) = a2;
  wil::ScopeExit<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>((__int64)v17, &v16);
  v4 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, (const WCHAR *)L"Showing view", *((_QWORD *)a2 + 4));
  }
  pv = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)a2 + 5), (LPWSTR *)v6, v7);
  *(_QWORD *)&v16 = pv;
  ModalExperienceManagerTelemetry::ShowModalActivity::Start<unsigned short *>(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)v20,
    (const unsigned __int16 **)&v16);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 112LL))(*((_QWORD *)a2 + 1));
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 682LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    v11 = v18;
    goto LABEL_14;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 120LL))(*((_QWORD *)a2 + 1), 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 685LL;
    goto LABEL_7;
  }
  v11 = 0;
  LOBYTE(v18) = 0;
  if ( this )
    v12 = (char *)this + 96;
  else
    v12 = 0LL;
  v13 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v12, (__int64)a2, 2);
  v9 = v13;
  if ( v13 >= 0 )
  {
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2B4,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_14:
  ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity(v20);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v11 )
  {
    LOBYTE(v18) = 0;
    lambda_f93672a311ea071524fb19fc51ab0d85_::operator()((__int64)v17);
  }
  return v9;
}
