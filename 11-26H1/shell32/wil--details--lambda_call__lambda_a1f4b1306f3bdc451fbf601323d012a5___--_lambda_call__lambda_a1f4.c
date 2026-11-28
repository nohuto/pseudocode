/*
 * XREFs of wil::details::lambda_call__lambda_a1f4b1306f3bdc451fbf601323d012a5___::_lambda_call__lambda_a1f4b1306f3bdc451fbf601323d012a5___ @ 0x1804D2D48
 * Callers:
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$3 @ 0x1805CF4B6 (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::details::lambda_call__lambda_a1f4b1306f3bdc451fbf601323d012a5___::_lambda_call__lambda_a1f4b1306f3bdc451fbf601323d012a5___(
        __int64 a1)
{
  LSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SHDeleteKeyW(**(HKEY **)a1, 0LL);
  }
  return result;
}
