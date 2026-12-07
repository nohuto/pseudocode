/*
 * XREFs of ??$try_as@UIErrorInfo@impl@winrt@@UIRestrictedErrorInfo@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIErrorInfo@impl@winrt@@@1@PEAUIRestrictedErrorInfo@01@@Z
 * Callers:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::try_as<winrt::impl::IErrorInfo,winrt::impl::IRestrictedErrorInfo,0>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  void (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *a2;
    v5 = 0LL;
    (*v3)(a2, &winrt::impl::guid_v<winrt::impl::IErrorInfo>, &v5);
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v5);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
