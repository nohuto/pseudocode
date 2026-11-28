/*
 * XREFs of __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::catch$0 @ 0x180164E35
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+18h] [rbp-30h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 96) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x16C,
    (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v3,
    v5);
  return &loc_180015ABA;
}
