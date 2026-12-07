/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_f8842f496e139d5360b79ce941c25917___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59d6e5ce228b02b3f77a9abcace3f31___::Run
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_f8842f496e139d5360b79ce941c25917___(
        __int64 a1,
        __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v14 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = *a2;
    CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7___(&v13, &v12);
    v6 = (__int64)*CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7;
    v12 = (__int64)*CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7;
    *CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7_____lambda_050ee4767eb382f770946ce994adcdf7 = 0LL;
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v7);
    }
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v6);
      v4 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        goto LABEL_11;
      }
      v8 = (unsigned int)v10;
      v9 = 81LL;
    }
    else
    {
      v4 = -2147024882;
      v8 = 2147942414LL;
      v9 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"OnecoreUAP\\Internal\\Shell\\Inc\\creationthreaddispatcher.h",
      (const char *)v8);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"OnecoreUAP\\Internal\\Shell\\Inc\\creationthreaddispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
