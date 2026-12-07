/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___::Run
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_0659b3364d1f42626f7c5867fa6af3a9___(
        __int64 a1,
        __int128 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v17; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = *a2;
    v13 = *((_QWORD *)a2 + 2);
    CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49___(&v16, (__int64)&v12);
    v6 = (__int64)*CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49;
    v17 = *CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49;
    *CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49_____lambda_c65464debd1de4e1c8bcb2ff779d8b49 = 0LL;
    v7 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v7);
    }
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v6);
      v4 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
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
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v8);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v4;
}
