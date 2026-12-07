/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(MsaWindowManagerImpl *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  DWORD v9; // edx
  __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v14; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v15[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (__int64)"SubscribeToServicesActivity");
  v12 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::StartActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)&v12);
  v11[0] = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
         a2,
         &unk_18041CA58,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v11[0] + 64LL))(
           v11[0],
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
           (char *)this + 120);
    v6 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &v12,
        v9);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
    MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((volatile signed __int32 **)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      52LL,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v5);
    v7 = v11[0];
    if ( v11[0] )
    {
      v11[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v12 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
    wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v12);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
    wil::details::shared_object<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v14);
    wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  }
  return v6;
}
