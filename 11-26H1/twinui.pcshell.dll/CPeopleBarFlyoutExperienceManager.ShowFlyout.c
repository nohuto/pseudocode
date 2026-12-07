/*
 * XREFs of ?ShowFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJUPoint@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA@XZ
 *     ??4ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanShow@DebounceDetection@CPeopleBarFlyoutExperienceManager@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendFocusToTray@CPeopleBarFlyoutExperienceManager@@AEAAJXZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Split@ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAA?AV12@XZ
 *     ?StartActivity@ShowPeopleBarFlyout@CommonPeopleTelemetry@@QEAAXUPoint@Foundation@Windows@@@Z
 *     ?Stop@?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPeopleBarFlyoutExperienceManager::ShowFlyout(__int64 a1, __int64 a2)
{
  CPeopleBarFlyoutExperienceManager *v4; // rcx
  char v5; // r14
  char v6; // di
  struct wil::details::IFailureCallback *v7; // rax
  _TP_TIMER **v8; // rsi
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // eax
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  if ( CPeopleBarFlyoutExperienceManager::DebounceDetection::CanShow((CPeopleBarFlyoutExperienceManager::DebounceDetection *)(a1 + 696)) )
  {
    wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)"ShowPeopleBarFlyout");
    v19[0] = (volatile signed __int32 *)&CommonPeopleTelemetry::ShowPeopleBarFlyout::`vftable';
    v5 = 0;
    v6 = 1;
    if ( **(_DWORD **)(a1 + 616) != 1 )
    {
      wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v20,
        (__int64)"ShowPeopleBarFlyout");
      v20[0] = (volatile signed __int32 *)&CommonPeopleTelemetry::ShowPeopleBarFlyout::`vftable';
      CommonPeopleTelemetry::ShowPeopleBarFlyout::StartActivity((__int64)v20, a2);
      CommonPeopleTelemetry::ShowPeopleBarFlyout::operator=(v19, (__int64)v20);
      CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v20);
      v7 = CommonPeopleTelemetry::ShowPeopleBarFlyout::Split((__int64)v19, (struct wil::details::IFailureCallback *)v20);
      CommonPeopleTelemetry::ShowPeopleBarFlyout::operator=((_QWORD *)(a1 + 344), (__int64)v7);
      CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v20);
      v5 = 1;
    }
    v8 = (_TP_TIMER **)(a1 + 720);
    if ( !*(_QWORD *)(a1 + 720) )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)lambda_ceba1895e0fcd893f245352aa899c78d_::_lambda_invoker_cdecl_,
                          (PVOID)a1,
                          0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(a1 + 720),
        ThreadpoolTimer);
      v10 = *v8;
      if ( !*v8 )
      {
        v11 = -2147024882;
        v12 = 2147942414LL;
        v13 = 171LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
          (const char *)v12);
        CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v19);
        return v11;
      }
      pftDueTime = (_FILETIME)-50000000LL;
      SetThreadpoolTimer(v10, &pftDueTime, 0, 0x3E8u);
    }
    v14 = CPeopleBarFlyoutExperienceManager::SendFocusToTray(v4);
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147467259 )
    {
      v6 = 0;
    }
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        185LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
        (const char *)v14);
    }
    *(_QWORD *)(a1 + 328) = a2;
    v15 = CSingleViewShellExperience::Show(a1 + 112, 0LL);
    v11 = v15;
    if ( v15 < 0 )
    {
      v12 = (unsigned int)v15;
      v13 = 191LL;
      goto LABEL_15;
    }
    if ( v5 )
    {
      wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v19,
        0);
    }
    CommonPeopleTelemetry::ShowPeopleBarFlyout::~ShowPeopleBarFlyout(v19);
  }
  return 0LL;
}
