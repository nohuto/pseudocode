/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_15c47e0665a256218fdfad3635b03f76_@@@details@wil@@QEAA@XZ @ 0x1800B17D4
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$5 @ 0x1800EC6F1 (_Microsoft--Diagnostics--CRunExeWithArgsAction--Execute_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_15c47e0665a256218fdfad3635b03f76_>::~ScopeExitFn<_lambda_15c47e0665a256218fdfad3635b03f76_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
