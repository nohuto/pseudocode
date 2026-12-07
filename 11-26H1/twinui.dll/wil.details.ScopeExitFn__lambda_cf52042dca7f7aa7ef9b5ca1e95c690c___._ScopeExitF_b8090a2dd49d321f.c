/*
 * XREFs of wil::details::ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___::_ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___
 * Callers:
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$5
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$6
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$7
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$8
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___::_ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
    }
  }
}
