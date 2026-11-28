/*
 * XREFs of ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180275BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001F9E8 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007E860 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x180274E4C (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180275820 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::UnsubscribeFromServices(
        MsaWindowManagerImpl *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DWORD v8; // edx
  __int64 v10[2]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"UnsubscribeFromServicesActivity");
  v11[0] = (volatile signed __int32 *)&MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::StartActivity((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)v11);
  v10[0] = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
         a2,
         &unk_18041CA58,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 72LL))(v10[0], *((unsigned int *)this + 30));
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 30) = 0;
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v11,
        v8);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 66LL;
  }
  else
  {
    v7 = 65LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity(v11);
  return v6;
}
