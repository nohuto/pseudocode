/*
 * XREFs of __lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator()_::_1_::catch$0 @ 0x18056BDF1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    101LL,
    (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
    (const char *)v3);
  return &loc_18056BDD6;
}
