/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x18013ED90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::Run @ 0x1801414F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180089720 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F3394 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F8168 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180103674 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x18013E1F0 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Det.c)
 *     ??1ShellConfirmCloseRequest@AppCloseTelemetry@@QEAA@XZ @ 0x18013ED64 (--1ShellConfirmCloseRequest@AppCloseTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x180141820 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801418DC (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()(AgileGitPtr *this)
{
  unsigned int *v2; // r15
  unsigned int v3; // edx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64); // rbx
  int v6; // ebx
  IUnknown *pUnk; // [rsp+48h] [rbp-C0h] BYREF
  volatile int *v9; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE Parameter[32]; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+78h] [rbp-90h] BYREF

  pUnk = (IUnknown *)*((_QWORD *)this + 1);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v9);
  v2 = (unsigned int *)((char *)this + 28);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
              &v9,
              (_BYTE *)this + 25,
              (__int64 *)&pUnk,
              (int *)this + 7) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x7D0u);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"ShellConfirmCloseRequest");
    v3 = *v2;
    v11[0] = (volatile signed __int32 *)&AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    AppCloseTelemetry::ShellConfirmCloseRequest::StartActivity((AppCloseTelemetry::ShellConfirmCloseRequest *)v11, v3);
    v4 = *((_QWORD *)this + 2);
    pUnk = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    v6 = v5(v4, 1LL);
    if ( v6 >= 0 )
    {
      if ( *((_BYTE *)this + 25) )
        CoAllowSetForegroundWindow(pUnk, 0LL);
      v6 = ((__int64 (__fastcall *)(IUnknown *, volatile int *, _QWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             v9,
             *v2);
    }
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      (unsigned int)v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    AppCloseTelemetry::ShellConfirmCloseRequest::~ShellConfirmCloseRequest(v11);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, (void **)&pUnk) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->__vftable[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v9);
}
