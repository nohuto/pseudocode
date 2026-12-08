/*
 * XREFs of ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateObjectTaskDelegate::Start(
        CreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  IUnknown *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  int v9; // eax
  void **v11; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v12[272]; // [rsp+38h] [rbp-180h] BYREF
  volatile signed __int32 *v13; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v14[48]; // [rsp+150h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    (__int64)"TaskServerDelegateStart");
  v11 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)&v11);
  ppv = (IUnknown *)((char *)this + 16);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(ppv);
  Instance = CoCreateInstance(
               &CLSID_CreateObjectTaskServer,
               0LL,
               4u,
               &GUID_839d7762_5121_4009_9234_4f0d19394f04,
               (LPVOID *)&ppv->lpVtbl);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v9 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknown *, unsigned __int16 *))ppv->lpVtbl->QueryInterface
          + 3))(
           ppv->lpVtbl,
           a2,
           a3);
    v8 = v9;
    if ( v9 >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v11);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        104LL,
        (__int64)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v9);
    }
    CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::~TaskServerDelegateStart((volatile signed __int32 **)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)Instance);
    v11 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v11);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v14);
    wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v13);
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  }
  return v8;
}
