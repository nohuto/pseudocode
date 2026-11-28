/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@PEAUIAsyncCallback@@@Z @ 0x18044D880
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F6290 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800F6290.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_ @ 0x18044D588 (_lambda_8f8f295ab618e8a9dfad49614671c0dd_--__lambda_8f8f295ab618e8a9dfad49614671c0dd_.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(__int64 a1, __int64 a2, int a3, int a4, char *a5)
{
  char *v5; // r14
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // rbx
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  DWORD CurrentThreadId; // eax
  HRESULT v15; // edi
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  __int64 (__fastcall *v19)(__int64, volatile int *); // rsi
  _QWORD v21[2]; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+44h] [rbp-Ch]
  char *v24; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  Windows::Internal::ComTaskPool::CRemoteTask *v26; // [rsp+80h] [rbp+30h] BYREF

  v5 = a5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
  v10 = (Windows::Internal::ComTaskPool::CRemoteTask *)(a1 - 80);
  v26 = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
  v21[0] = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v21);
  v21[1] = a2;
  v22 = a3;
  v23 = a4;
  v24 = v5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
  v11 = 0LL;
  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v12);
    *v13 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f8f295ab618e8a9dfad49614671c0dd_>::`vftable';
    v13[2] = v10;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v13 + 2);
    v13[3] = a2;
    *((_DWORD *)v13 + 8) = a3;
    *((_DWORD *)v13 + 9) = a4;
    v13[5] = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v13 + 5);
    v11 = (Windows::Internal::ComTaskPool::CRemoteTask *)v13;
  }
  v26 = v11;
  CurrentThreadId = GetCurrentThreadId();
  v15 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v11, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26, v16);
  lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_((__int64)v21, v17);
  if ( v15 >= 0 )
    v15 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x193,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v15);
  if ( v10 )
  {
    v19 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v10 + 16LL);
    if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v10,
        v18);
    else
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))v19)(v10);
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&a5, v18);
  return (unsigned int)v15;
}
