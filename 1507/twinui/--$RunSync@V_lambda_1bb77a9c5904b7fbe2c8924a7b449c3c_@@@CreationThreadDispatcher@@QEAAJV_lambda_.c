/*
 * XREFs of ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180007C10 (-Run@-$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007948 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@AEBV_lambda_35c41bdd22111ac05958217d15e18820_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@@12@AEBV_lambda_35c41bdd22111ac05958217d15e18820_@@@Z @ 0x180007984 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@AEBV_lambda_35.c)
 *     _lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_ @ 0x180007CC0 (_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_--_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A6E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_>(
        __int64 a1,
        __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  volatile int *v5; // rdx
  __int64 v6; // rdi
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  int v15[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  void *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  v17 = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>((AgileGitPtr *)(a1 + 32), &v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v3,
      v15[0]);
    Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v17);
    v6 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 140), v5) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v6 + 16) + 64LL))(v6 + 16, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    return v4;
  }
  lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_(v15, a2);
  v8 = (__int64 *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>,_lambda_35c41bdd22111ac05958217d15e18820_ const &>(
                    &v18,
                    v15);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v18;
  v19 = v9;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( *(_QWORD *)v15 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  if ( !v9 )
  {
    v11 = -2147024882;
    v12 = 44LL;
    v13 = 2147942414LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v13,
      v15[0]);
    goto LABEL_16;
  }
  v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 24LL))(v17, v9);
  v11 = v14;
  if ( v14 < 0 )
  {
    v13 = (unsigned int)v14;
    v12 = 47LL;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v17);
  if ( *a2 )
  {
    *a2 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  return v11;
}
