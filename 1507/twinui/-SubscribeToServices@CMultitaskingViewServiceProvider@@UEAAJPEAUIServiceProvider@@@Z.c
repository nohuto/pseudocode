/*
 * XREFs of ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CCB40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x1800C5C10 (-SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x1800C5DB0 (-SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::SubscribeToServices(
        CMultitaskingViewServiceProvider *this,
        struct IServiceProvider *a2)
{
  struct IImmersiveMonitorManager **v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  void (__fastcall *v8)(CAllUpViewService *, struct IImmersiveMonitorManager *); // rsi
  void (__fastcall *v9)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rsi
  void (__fastcall *v10)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rsi
  CAllUpViewService *v11; // rbx
  void (__fastcall *v12)(CAllUpViewService *, struct IImmersiveMonitorManager *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveMonitorManager *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IImmersiveMonitorManager **)((char *)this + 168);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct IImmersiveMonitorManager **))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v8 = *(void (__fastcall **)(CAllUpViewService *, struct IImmersiveMonitorManager *))(**((_QWORD **)this + 18)
                                                                                         + 24LL);
      if ( v8 == CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager(*((CAllUpViewService **)this + 18), v15);
      else
        v8(*((CAllUpViewService **)this + 18), v15);
      v9 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(**((_QWORD **)this + 19) + 24LL);
      if ( v9 == MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(*((MultitaskingViewGestureHandler **)this + 19), v15);
      else
        v9(*((MultitaskingViewGestureHandler **)this + 19), v15);
      v10 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(**((_QWORD **)this + 17) + 24LL);
      if ( v10 == MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(*((MultitaskingViewGestureHandler **)this + 17), v15);
      else
        v10(*((MultitaskingViewGestureHandler **)this + 17), v15);
      v11 = (CAllUpViewService *)*((_QWORD *)this + 17);
      v12 = *(void (__fastcall **)(CAllUpViewService *, struct IImmersiveMonitorManager *))(*(_QWORD *)v11 + 32LL);
      if ( v12 == CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager(v11, *v2);
      else
        v12(v11, *v2);
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  }
  return v6;
}
