/*
 * XREFs of ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 */

void __fastcall g_winEventProc(EnterpriseChromeManager *hWinEventHook, __int64 event, HWND hwnd, LONG idObject)
{
  if ( g_enterpriseChromeManager )
  {
    EnterpriseChromeManager::WinEventProc(hWinEventHook, event, event, hwnd, idObject);
  }
}
