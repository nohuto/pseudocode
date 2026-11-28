/*
 * XREFs of ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1801942F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019456C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801946B4 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18021BD74 (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18022AC3C (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022AC68 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022BE20 (--1-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180231510 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflecto.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Start(
        CreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  int v9; // eax
  void **v11; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v12[272]; // [rsp+38h] [rbp-180h] BYREF
  _BYTE v13[8]; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v14[48]; // [rsp+150h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v11);
  v11 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)&v11);
  ppv = (__int64 *)((char *)this + 16);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(ppv);
  Instance = CoCreateInstance(
               &CLSID_CreateObjectTaskServer,
               0LL,
               4u,
               &GUID_839d7762_5121_4009_9234_4f0d19394f04,
               (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, unsigned __int16 *))(*(_QWORD *)*ppv + 24LL))(
           *ppv,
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
        (void *)0x68,
        (int)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v9);
    }
    CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::~TaskServerDelegateStart((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)Instance);
    v11 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v14);
    wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v13);
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>(v12);
  }
  return v8;
}
