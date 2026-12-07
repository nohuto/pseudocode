/*
 * XREFs of ??0CInputDialExperienceManager@@QEAA@XZ
 * Callers:
 *     InputDialExperienceManager_CreateInstance
 * Callees:
 *     ??$?0PEAVCInputDialExperienceManager@@@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@QEAA@$$QEAPEAVCInputDialExperienceManager@@@Z
 *     ??$_Set_ptr_rep_and_enable_shared@VInputDialMenuStateModel@@@?$shared_ptr@VInputDialMenuStateModel@@@std@@AEAAXQEAVInputDialMenuStateModel@@QEAV_Ref_count_base@1@@Z
 *     ??0?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=20
CInputDialExperienceManager *__fastcall CInputDialExperienceManager::CInputDialExperienceManager(
        CInputDialExperienceManager *this)
{
  __int64 v2; // r8
  __int64 *v3; // rax
  int v4; // eax
  int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CInputDialExperienceManager *v9; // [rsp+68h] [rbp+10h] BYREF
  void *v10; // [rsp+70h] [rbp+18h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>(this);
  *(_QWORD *)this = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 1) = &CInputDialExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 3) = &CInputDialExperienceManager::`vftable'{for `InputDial::IInputDialDeviceCallback'};
  *((_QWORD *)this + 4) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 5) = &CInputDialExperienceManager::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 6) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 7) = &CInputDialExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 8) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 11) = &CInputDialExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_QWORD *)this + 12) = &CInputDialExperienceManager::`vftable'{for `InputDialCommon::IInputDialPairedEventCallback'};
  *((_QWORD *)this + 13) = &CInputDialExperienceManager::`vftable'{for `IInputDialStateModelHandler'};
  *((_QWORD *)this + 14) = 0LL;
  CSingleViewShellExperience::CSingleViewShellExperience((__int64)this + 120, (__int64)this + 88, 0);
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_BYTE *)this + 364) = 1;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>((_QWORD *)this + 49);
  Microsoft::WRL::WeakRef::WeakRef((CInputDialExperienceManager *)((char *)this + 408));
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_DWORD *)this + 110) = 0;
  *(_OWORD *)((char *)this + 444) = 0LL;
  *(_OWORD *)((char *)this + 460) = 0LL;
  *((_WORD *)this + 238) = 0;
  *((_BYTE *)this + 478) = 0;
  *((_QWORD *)this + 60) = 0LL;
  *(_OWORD *)((char *)this + 488) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_WORD *)this + 256) = 0;
  *((_BYTE *)this + 514) = 0;
  *((_QWORD *)this + 65) = 0LL;
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>((_QWORD *)this + 66);
  *((_QWORD *)this + 69) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CInputDialExperienceManager *)((char *)this + 560));
  *((_BYTE *)this + 568) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((_QWORD *)this + 74);
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((_QWORD *)this + 76);
  *((_QWORD *)this + 92) = 0LL;
  *((_DWORD *)this + 186) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    281,
    MultiByteStr);
  *((_DWORD *)this + 45) = 3;
  v9 = this;
  v10 = operator new(1392LL);
  std::_Ref_count_obj2<InputDialMenuStateModel>::_Ref_count_obj2<InputDialMenuStateModel>((__int64)v10, &v9);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v6);
  std::shared_ptr<InputDialMenuStateModel>::_Set_ptr_rep_and_enable_shared<InputDialMenuStateModel>(
    v6,
    (_QWORD *)(v2 + 16),
    v2);
  v3 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
         v7,
         v6);
  std::shared_ptr<ViewInfoAuto>::swap(v3, (__int64 *)this + 49);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v7);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v6);
  v4 = InputDialMenuStateModel::Init(*((InputDialMenuStateModel **)this + 49));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      287LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  }
  return this;
}
