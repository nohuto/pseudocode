/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(
        InputDialMenuStateModel *this,
        CallerIdentity *a2)
{
  CallerIdentity *v2; // r15
  InputDialMenuStateModel *v3; // rdi
  InputDialMenuStateModel *v4; // rsi
  RTL_SRWLOCK *v5; // r14
  int v6; // eax
  DWORD v7; // edx
  unsigned int v8; // ebx
  RTL_SRWLOCK *AppId; // rax
  const char *v10; // r9
  int v12; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  const char *v18; // r9
  DWORD v20; // edx
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-2F8h] BYREF
  __int128 v26; // [rsp+48h] [rbp-2F0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-2E0h]
  __int128 v28; // [rsp+60h] [rbp-2D8h]
  _QWORD v29[42]; // [rsp+70h] [rbp-2C8h] BYREF
  _QWORD v30[42]; // [rsp+1C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v4 = this;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"OnAppidChangedActivity");
  v30[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v30);
  wil::AcquireSRWLockExclusive(&v25, (RTL_SRWLOCK *)v4 + 170);
  v5 = (RTL_SRWLOCK *)((char *)v4 + 24);
  v6 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v4 + 24), v2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v30, v7);
    try
    {
      AppId = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)v4 + 3, (RTL_SRWLOCK *)&v26);
      std::wstring::operator=((InputDialMenuStateModel *)((char *)v3 + 536), (__int64)AppId);
      std::wstring::_Tidy_deallocate((__int64)&v26);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x416,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v10);
      v5 = (RTL_SRWLOCK *)((char *)v4 + 24);
      v2 = a2;
      v3 = this;
      v4 = this;
    }
    *((_BYTE *)v4 + 656) = 1;
    if ( *((_BYTE *)v3 + 385) )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v29,
        (__int64)"OnActivationChangedActivity");
      v29[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
      InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v29);
      v12 = InputDialMenuStateModel::_DismissMenu(v3);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1055LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v12);
LABEL_7:
        InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v29);
        goto LABEL_15;
      }
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                    v5,
                                    (__int64)v2,
                                    (struct InputDialAppToolsInfo *)&v26);
      v8 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v14 = 1058LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)AggregateMenuItemsForView);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v26);
        goto LABEL_7;
      }
      AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                    v3,
                                    (const struct InputDialAppToolsInfo *)&v26);
      v8 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v14 = 1059LL;
        goto LABEL_10;
      }
      try
      {
        v15 = (unsigned int)v28;
        *((_DWORD *)v4 + 162) = v28;
        *((_BYTE *)v4 + 568) = BYTE4(v28);
        v16 = 168 * v15;
        v17 = v26;
        *((_DWORD *)v4 + 144) = *(_DWORD *)(v16 + v26);
        std::wstring::operator=((char *)v4 + 616, (char *)(v17 + 40 + v16));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x42C,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v18);
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, v20);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v26);
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v29);
    }
    v8 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1038LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v6);
LABEL_15:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v30);
  return v8;
}
