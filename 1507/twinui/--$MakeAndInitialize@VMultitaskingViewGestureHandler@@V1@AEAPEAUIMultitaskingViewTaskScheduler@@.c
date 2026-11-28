/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x1800ED684
 * Callers:
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED884 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 * Callees:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x1800C5D08 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 *     ??0MultitaskingViewGestureHandler@@QEAA@XZ @ 0x1800C5DC0 (--0MultitaskingViewGestureHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED728 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802F7298 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIXUSBInputHandler@Extensibility@I.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
        LARGE_INTEGER **a1,
        struct IMultitaskingViewTaskScheduler **a2,
        struct IMultitaskingViewVisibilityService **a3)
{
  MultitaskingViewGestureHandler *v6; // rax
  int v7; // edi
  LARGE_INTEGER *v8; // rax
  struct IMultitaskingViewVisibilityService *v9; // r8
  struct IMultitaskingViewTaskScheduler *v10; // rdx
  LARGE_INTEGER *v11; // rbx
  LARGE_INTEGER *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (MultitaskingViewGestureHandler *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = (LARGE_INTEGER *)MultitaskingViewGestureHandler::MultitaskingViewGestureHandler(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = MultitaskingViewGestureHandler::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IXUSBInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>::InternalAddRef(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&v13);
  return (unsigned int)v7;
}
