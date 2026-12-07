/*
 * XREFs of _lambda_2b89108f8e380a56e0b1b303a75ceab9_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()
 */

bool __fastcall lambda_2b89108f8e380a56e0b1b303a75ceab9_::_lambda_invoker_cdecl_(int a1, unsigned int a2)
{
  __int64 v2; // r8

  v2 = a2;
  LOBYTE(a2) = a1;
  return lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()(a1, a2, v2);
}
