/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____lambda_fa528a86f859cf8917b79ae33135550a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  const unsigned __int16 *v8; // rsi
  unsigned int v9; // esi
  int v10; // ebx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v20[39]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v21; // [rsp+2D8h] [rbp+1D8h]
  volatile signed __int32 *v22[42]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications((RTL_SRWLOCK *)a1, 1, a2);
  if ( a3 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 268));
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v20);
  v20[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
  if ( a2 )
  {
    v6 = *(_DWORD *)a1;
    v7 = *(_DWORD *)(a1 + 204);
    v8 = *(const unsigned __int16 **)(a1 + 32);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
    v19[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v19, v8, v7, a2, v6);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v22,
      (__int64)v20,
      v21 != 0);
    v22[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (__int64)v20,
      (__int64)v19);
    BannerTelemetry::BannerEvent::~BannerEvent(v22);
    BannerTelemetry::BannerEvent::~BannerEvent(v19);
  }
  *(_QWORD *)&v18 = a1;
  DWORD2(v18) = a2;
  v9 = *(_DWORD *)(a1 + 264);
  v10 = -(*(_QWORD *)(a1 + 256) != 0LL);
  v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____lambda_fa528a86f859cf8917b79ae33135550a___(
          &v17,
          &v18);
  v13 = *v11;
  *v11 = 0LL;
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v14,
      v12);
  }
  v15 = SHTaskPoolQueueTask(1LL, (unsigned int)(v10 + 3), v9, 0LL, v13, 0LL);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v15 >= 0 )
  {
    if ( *v20[34] == 1 )
    {
      wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v20);
    }
    v15 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v15);
  }
  BannerTelemetry::BannerEvent::~BannerEvent(v20);
  return (unsigned int)v15;
}
