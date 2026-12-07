/*
 * XREFs of ?subscribe_to_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIImmersiveMonitorManager@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIInputHostLayout@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$Register@UIGlobalRudeWindowNotificationService@@P81@EAAJPEAUIGlobalRudeWindowNotifications@@PEAK@ZP81@EAAJK@ZPEAVTouchGestureComponent@@@SmartCookie@@QEAAJPEAUIGlobalRudeWindowNotificationService@@P81@EAAJPEAUIGlobalRudeWindowNotifications@@PEAK@ZP81@EAAJK@ZPEAVTouchGestureComponent@@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVTouchGestureComponent@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVTouchGestureComponent@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

void __fastcall TouchGestureComponent::subscribe_to_services(TouchGestureComponent *this, IUnknown *a2, __int64 a3)
{
  int v3; // ebp
  __int64 v5; // rbx
  __int64 v7; // r8
  int v8; // eax
  bool v9; // zf
  HRESULT Service; // eax
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *punk; // [rsp+68h] [rbp+10h] BYREF

  punk = a2;
  v3 = (_DWORD)this - 16;
  v5 = *((_QWORD *)this + 12);
  if ( *(IUnknown **)(v5 + 24) != a2 )
  {
    if ( *(_QWORD *)(v5 + 24) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(v5 + 24));
    }
    *(_QWORD *)(v5 + 24) = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v5 + 24));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  TouchEdgeGestureManager::Initialize(*((TouchEdgeGestureManager **)this + 13), (struct IServiceProvider *)a2);
  winrt::com_ptr<IImmersiveMonitorManager>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 14,
    (__int64 (__fastcall *)(_QWORD, SID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  winrt::com_ptr<IInputHostLayout>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 15,
    (__int64 (__fastcall *)(_QWORD, SID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  v8 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),TouchGestureComponent *>(
         (__int64)this + 128,
         *((_QWORD *)this + 15),
         v7);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      47LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturecomponent.cpp",
      (const char *)(unsigned int)v8,
      v3);
  }
  v13 = 0;
  v9 = *((_QWORD *)this + 32) == 0LL;
  v14 = 0LL;
  if ( !v9 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)this + 32);
  }
  Service = IUnknown_QueryService(
              punk,
              &IID_IGlobalRudeWindowNotificationService,
              &winrt::impl::guid_v<IGlobalRudeWindowNotificationService>,
              (void **)this + 32);
  winrt::check_hresult((signed int *)&punk, Service, &v13);
  v12 = SmartCookie::Register<IGlobalRudeWindowNotificationService,long (IGlobalRudeWindowNotificationService::*)(IGlobalRudeWindowNotifications *,unsigned long *),long (IGlobalRudeWindowNotificationService::*)(unsigned long),TouchGestureComponent *>(
          (__int64)this + 264,
          *((_QWORD *)this + 32),
          v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturecomponent.cpp",
      (const char *)(unsigned int)v12,
      v3);
  }
}
