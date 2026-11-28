/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5f9191bea3866c76649c535748a2ea93_@@@details@wil@@QEAA@XZ @ 0x1802523A8
 * Callers:
 *     _CStartExperienceManager::SetBackgroundImage_::_1_::dtor$2 @ 0x180253596 (_CStartExperienceManager--SetBackgroundImage_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_5f9191bea3866c76649c535748a2ea93_>::~ScopeExitFn<_lambda_5f9191bea3866c76649c535748a2ea93_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyWindow(*(HWND *)a1);
  }
  return result;
}
