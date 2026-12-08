/*
 * XREFs of ?FromGameController@?$consume_Windows_Gaming_Input_IRawGameControllerStatics@UIRawGameControllerStatics@Input@Gaming@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGameController@Input@Gaming@Windows@3@@Z
 * Callers:
 *     ??R_lambda_825b5c2f3834d6ddb55fa03d184e4233_@@QEBA@AEBUIRawGameControllerStatics@Input@Gaming@Windows@winrt@@@Z
 *     _anonymous_namespace_::CreateConsentToastXmlDocument
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Gaming_Input_IRawGameControllerStatics<winrt::Windows::Gaming::Input::IRawGameControllerStatics>::FromGameController(
        struct IUnknown *a1,
        struct IUnknown *a2,
        _QWORD *a3)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v5; // eax
  _QWORD *result; // rax
  signed int v7; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  struct IUnknown *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = a2;
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD, struct IUnknown **))lpVtbl->QueryInterface + 11))(
         lpVtbl,
         *a3,
         &v10);
  winrt::check_hresult(&v7, v5, &v8);
  result = &a2->lpVtbl;
  a2->lpVtbl = (IUnknownVtbl *)v10;
  return result;
}
