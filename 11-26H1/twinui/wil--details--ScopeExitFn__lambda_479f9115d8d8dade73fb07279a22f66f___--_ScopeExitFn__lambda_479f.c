/*
 * XREFs of wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___ @ 0x180148570
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180148E10 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$8 @ 0x1803C1331 (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::operator() @ 0x180148A64 (_lambda_479f9115d8d8dade73fb07279a22f66f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()();
  }
  return lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_(a1);
}
