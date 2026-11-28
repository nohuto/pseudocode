/*
 * XREFs of ?LauncherVisibilityChange@CSearchServicesProvider@@UEAAJH@Z @ 0x1800129A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CSearchServicesProvider::LauncherVisibilityChange(CSearchServicesProvider *this, int a2)
{
  HANDLE *v2; // rbx

  if ( a2 )
  {
    v2 = (HANDLE *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) && !IsXamlStartMenuEnabled() )
      CreateTimerQueueTimer(v2, 0LL, CSearchServicesProvider::s_StartSearchPaneCallback, 0LL, 0, 0, 0x18u);
  }
  return 0LL;
}
