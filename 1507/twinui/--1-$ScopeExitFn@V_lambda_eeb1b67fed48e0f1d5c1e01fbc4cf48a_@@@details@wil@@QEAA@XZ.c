/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_eeb1b67fed48e0f1d5c1e01fbc4cf48a_@@@details@wil@@QEAA@XZ @ 0x1802523CC
 * Callers:
 *     _CStartExperienceManager::PlayTransitionToCortana_::_1_::dtor$0 @ 0x180253098 (_CStartExperienceManager--PlayTransitionToCortana_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_eeb1b67fed48e0f1d5c1e01fbc4cf48a_>::~ScopeExitFn<_lambda_eeb1b67fed48e0f1d5c1e01fbc4cf48a_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnableWindow(**(HWND **)a1, 1);
  }
  return result;
}
