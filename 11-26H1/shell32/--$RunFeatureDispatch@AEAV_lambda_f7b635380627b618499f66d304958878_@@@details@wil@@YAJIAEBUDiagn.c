/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_f7b635380627b618499f66d304958878_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_f7b635380627b618499f66d304958878_@@Utag_return_other@01@@Z @ 0x1801814D0
 * Callers:
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x180181440 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18018156C (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_f7b635380627b618499f66d304958878_ &>(
        __int64 a1,
        _BOOL8 a2,
        __int64 a3)
{
  struct wil::details::IFunctorHost *v4; // r8
  __int64 result; // rax
  unsigned int v6; // [rsp+20h] [rbp-50h] BYREF
  void **v7; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+3Ch] [rbp-34h]
  _BOOL8 v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+48h] [rbp-28h]
  _QWORD v12[3]; // [rsp+50h] [rbp-20h] BYREF

  v6 = 0;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_f7b635380627b618499f66d304958878_ &,long>::`vftable';
  v12[1] = a3;
  v12[2] = &v6;
  v7 = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v8, a2);
  v10 = a2;
  v11 = 10397285;
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)&v7, v4);
  result = v6;
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  return result;
}
