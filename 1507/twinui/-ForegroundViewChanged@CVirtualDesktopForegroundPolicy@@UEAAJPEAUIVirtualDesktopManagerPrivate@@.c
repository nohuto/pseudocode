/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180042EB0
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043200 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180041290 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800417D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042D80 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@Microso.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180042FE0 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::ForegroundViewChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktopManagerPrivate *a2,
        struct IVirtualDesktopSwitchAnimator *a3,
        struct IApplicationView *a4)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rbx
  int CurrentDesktopInternal; // eax
  unsigned int v11; // ebx
  bool (__fastcall *v12)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // r14
  bool IsVisible; // al
  volatile int *v14; // rdx
  struct IVirtualDesktop *v15; // rdi
  __int64 (__fastcall *v16)(__int64, volatile int *); // rsi
  int DesktopForView; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  struct IVirtualDesktop *v22; // [rsp+20h] [rbp-10h] BYREF
  struct IVirtualDesktop *v23; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v25; // [rsp+60h] [rbp+30h] BYREF

  if ( !*((_QWORD *)this + 5) )
  {
    v11 = -2147417848;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)0x80010108LL,
      (int)v22);
    return v11;
  }
  v8 = *(_QWORD *)a2;
  v22 = 0LL;
  v9 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(v8 + 184);
  if ( v9 == CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a2, &v22);
  else
    CurrentDesktopInternal = v9(a2, &v22);
  v11 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal >= 0 )
  {
    v12 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL);
    if ( v12 == CVirtualDesktopVisibilityPolicy::IsVisible )
      IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(*((CVirtualDesktopVisibilityPolicy **)this + 3), a4, v22);
    else
      IsVisible = v12(*((CVirtualDesktopVisibilityPolicy **)this + 3), a4, v22);
    if ( IsVisible )
    {
      v11 = 0;
      goto LABEL_9;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23);
    DesktopForView = CVirtualDesktopForegroundPolicy::_FindDesktopForView(this, a4, &v23);
    v11 = DesktopForView;
    if ( DesktopForView >= 0 )
    {
      v20 = *(_QWORD *)a2;
      v25 = 3;
      v21 = (*(__int64 (__fastcall **)(struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktop *, struct IVirtualDesktop *, int *))(v20 + 232))(
              a2,
              v22,
              v23,
              &v25);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x75,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)v21);
      DesktopForView = (*(__int64 (__fastcall **)(struct IVirtualDesktopSwitchAnimator *, struct IVirtualDesktop *, bool))(*(_QWORD *)a3 + 24LL))(
                         a3,
                         v23,
                         v25 != 3);
      v11 = DesktopForView;
      if ( DesktopForView >= 0 )
        goto LABEL_16;
      v19 = 118LL;
    }
    else
    {
      v19 = 115LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)DesktopForView,
      (int)v22);
LABEL_16:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x6F,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)(unsigned int)CurrentDesktopInternal,
    (int)v22);
LABEL_9:
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v15 + 16LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v15,
        v14);
    else
      ((void (__fastcall *)(struct IVirtualDesktop *))v16)(v15);
  }
  return v11;
}
