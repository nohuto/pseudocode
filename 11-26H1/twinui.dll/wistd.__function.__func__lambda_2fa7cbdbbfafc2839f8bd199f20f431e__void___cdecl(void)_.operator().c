/*
 * XREFs of wistd::__function::__func__lambda_2fa7cbdbbfafc2839f8bd199f20f431e__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___
 */

__int64 __fastcall wistd::__function::__func__lambda_2fa7cbdbbfafc2839f8bd199f20f431e__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v4,
                    *(struct CSearchSuggestionsProvider **)(a1 + 8));
  return CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___(v2, v1);
}
