/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::Run
 * Callees:
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??1ShellConfirmCloseRequest@AppCloseTelemetry@@QEAA@XZ
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()(AgileGitPtr *this)
{
  int *v2; // r15
  int v3; // edx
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
  v2 = (int *)((char *)this + 28);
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
      {
        CoAllowSetForegroundWindow(pUnk, 0LL);
      }
      v6 = ((__int64 (__fastcall *)(IUnknown *, volatile int *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
             pUnk,
             v9,
             (unsigned int)*v2);
    }
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v11,
      v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    AppCloseTelemetry::ShellConfirmCloseRequest::~ShellConfirmCloseRequest(v11);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, (void **)&pUnk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->lpVtbl[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v9);
}
