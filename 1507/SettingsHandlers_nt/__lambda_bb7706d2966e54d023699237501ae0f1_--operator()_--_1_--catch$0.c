/*
 * XREFs of __lambda_bb7706d2966e54d023699237501ae0f1_::operator()_::_1_::catch$0 @ 0x1801BD94D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180090D6C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_bb7706d2966e54d023699237501ae0f1_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    154LL,
    (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
    (const char *)v3);
  return &loc_1801BD91C;
}
