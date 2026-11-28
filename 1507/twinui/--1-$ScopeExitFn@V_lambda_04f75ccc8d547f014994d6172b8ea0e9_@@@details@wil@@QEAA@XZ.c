/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_04f75ccc8d547f014994d6172b8ea0e9_@@@details@wil@@QEAA@XZ @ 0x1801BF6DC
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$0 @ 0x1801652C6 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_04f75ccc8d547f014994d6172b8ea0e9_>::~ScopeExitFn<_lambda_04f75ccc8d547f014994d6172b8ea0e9_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(**(_QWORD **)a1);
  }
  return result;
}
