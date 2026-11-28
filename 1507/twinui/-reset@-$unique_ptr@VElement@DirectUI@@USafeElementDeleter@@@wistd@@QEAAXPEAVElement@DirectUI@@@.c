/*
 * XREFs of ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1803F70AC
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F609C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1803F6544 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1803F7084 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 */

int __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(DirectUI::Element **a1)
{
  int result; // eax

  if ( *a1 )
  {
    result = wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(a1);
    *a1 = 0LL;
  }
  return result;
}
