/*
 * XREFs of _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_ @ 0x180331B0C
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800FA42C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801B9F44 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
