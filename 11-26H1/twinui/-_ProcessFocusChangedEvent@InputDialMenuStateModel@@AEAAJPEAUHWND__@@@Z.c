/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180236590
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run @ 0x180233A00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___--Run.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800255E4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800752E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1800BE798 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BF584 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CDCA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232A6C (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232A98 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802345F4 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180234690 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180235FB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180241614 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180241CB0 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // r15
  InputDialMenuStateModel *v3; // rdi
  InputDialMenuStateModel *v4; // rsi
  AppCustomizedMenuMap *v5; // r14
  int v6; // eax
  DWORD v7; // edx
  unsigned int v8; // ebx
  __int64 AppId; // rax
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
  v5 = (InputDialMenuStateModel *)((char *)v4 + 24);
  v6 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v4 + 24), v2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v30,
      v7);
    try
    {
      AppId = AppCustomizedMenuMap::GetAppId((char *)v4 + 24, &v26);
      std::wstring::operator=((InputDialMenuStateModel *)((char *)v3 + 536), AppId);
      std::wstring::_Tidy_deallocate((__int64)&v26);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x416,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v10);
      v5 = (InputDialMenuStateModel *)((char *)v4 + 24);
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
          (void *)0x41F,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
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
                                    v2,
                                    (struct InputDialAppToolsInfo *)&v26);
      v8 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v14 = 1058LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)AggregateMenuItemsForView);
        std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v26);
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
        std::wstring::operator=((char *)v4 + 616, (void *)(v17 + 40 + v16));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x42C,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v18);
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v29,
        v20);
      std::vector<InputDialMenuItem>::_Tidy((InputDialMenuItem **)&v26);
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v29);
    }
    v8 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40E,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v6);
LABEL_15:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v30);
  return v8;
}
