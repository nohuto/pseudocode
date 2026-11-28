/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_883577567a0f696daa07c1141ace49bf___ @ 0x18031443C
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180085890 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180017D74 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800814E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___ @ 0x1803142FC (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_883577567a0f696daa07c1141ace49bf___(
        __int64 a1,
        __int128 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // xmm1_8
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v16 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v16);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)a2 + 2);
    v13 = *a2;
    v14 = v5;
    CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___(&v17, (__int64)&v13);
    v7 = (__int64)*CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0;
    *CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0 = 0LL;
    v8 = v17;
    v18 = v7;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v8);
    }
    if ( v7 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v7);
      v4 = v11;
      if ( v11 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        goto LABEL_11;
      }
      v10 = (unsigned int)v11;
      v9 = 81LL;
    }
    else
    {
      v4 = -2147024882;
      v9 = 80LL;
      v10 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v4;
}
