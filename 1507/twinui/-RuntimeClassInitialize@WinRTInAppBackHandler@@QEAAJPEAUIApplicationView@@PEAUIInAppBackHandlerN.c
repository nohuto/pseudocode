/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18049A4BC
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x180499CCC (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800B833C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 *     ??$?0AEAPEAUIApplicationView@@@InAppBackInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@@Z @ 0x1804998FC (--$-0AEAPEAUIApplicationView@@@InAppBackInvocation@BackTelemetry@@AEAA@U-$integral_constant@D$0A.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@Z @ 0x180499B78 (--$Make@V-$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Window.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEBQEAV4@@Z @ 0x180499C24 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18049A02C (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18049A058 (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  int inited; // eax
  char v7; // dl
  HRESULT v8; // ebx
  int v9; // eax
  Windows::Internal::ComTaskPool::CRemoteTask **v10; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // rbx
  struct IApplicationView *v12; // rsi
  DWORD CurrentThreadId; // eax
  volatile int *v14; // rdx
  const char *v15; // r9
  struct IApplicationView *v17; // [rsp+30h] [rbp-D0h] BYREF
  struct IInAppBackHandlerNotifications *v18; // [rsp+38h] [rbp-C8h] BYREF
  WinRTInAppBackHandler::AsyncCallResult *v19; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v20; // [rsp+48h] [rbp-B8h] BYREF
  WinRTInAppBackHandler::AsyncCallResult *v21; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v22; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v23[40]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v17 = a2;
  inited = CObjectWithThreadUseDetection::InitApartmentId((WinRTInAppBackHandler *)((char *)this + 16));
  v8 = inited;
  if ( inited >= 0 )
  {
    BackTelemetry::InAppBackInvocation::InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v24, v7, &v17);
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=((__int64 *)this + 8, (__int64)a3);
    v19 = 0LL;
    v18 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler * const>(
           &v19,
           &v17,
           &v18);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v18 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v20 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
      v21 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
      v10 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_46f6bb8d64323076a0e88027c0cd78f9_>,_lambda_46f6bb8d64323076a0e88027c0cd78f9_ const &>(
                                                              &v17,
                                                              &v20);
      v11 = *v10;
      *v10 = 0LL;
      v12 = v17;
      v22 = v11;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CurrentThreadId = GetCurrentThreadId();
      v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (IUnknown *)v11, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v22, v14);
      lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_((__int64 *)&v20);
      if ( v8 >= 0 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
          (struct wil::details::IFailureCallback *)v23,
          (__int64)v24,
          0,
          v15);
        v23[0] = (volatile signed __int32 *)&BackTelemetry::InAppBackInvocation::`vftable';
        BackTelemetry::InAppBackInvocation::operator=((__int64)this + 72, (__int64)v23);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation(v23);
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    BackTelemetry::InAppBackInvocation::~InAppBackInvocation(v24);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)inited);
  }
  return (unsigned int)v8;
}
