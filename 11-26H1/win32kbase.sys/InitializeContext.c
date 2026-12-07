/*
 * XREFs of InitializeContext
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     RegisterCoreMsgProviderPreferences
 */

BOOL InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  BOOL result; // eax

  RegisterCoreMsgProviderPreferences(
    20LL,
    1LL,
    2u,
    0LL,
    (__int64)lambda_7336048acd17859272a6f98208d72592_::_lambda_invoker_cdecl_);
  RegisterCoreMsgProviderPreferences(
    2LL,
    1LL,
    2u,
    0LL,
    (__int64)lambda_c92a1355a24c64b2e5b1950f66ad99d0_::_lambda_invoker_cdecl_);
  return result;
}
