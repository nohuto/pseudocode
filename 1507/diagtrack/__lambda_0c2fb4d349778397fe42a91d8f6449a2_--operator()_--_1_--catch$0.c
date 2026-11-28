/*
 * XREFs of __lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator()_::_1_::catch$0 @ 0x1800EE6BA
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 232),
    329LL,
    (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
    (const char *)v3);
  return &loc_1800D9008;
}
