/*
 * XREFs of ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?EnableInputHooksHelper@CDesktopManager@@SAJ_N0PEBGPEAPEAUHWND__@@@Z
 *     ?OnLivePreviewDismissed@CIconicBitmapRegistry@@QEAAXXZ
 */

__int64 __fastcall CDesktopManager::EnableLivePreviewInputHooks(char a1, char a2, const unsigned __int16 *a3)
{
  HWND v5; // rcx
  unsigned int v6; // edi
  HWND v8; // rcx

  if ( !a1 )
  {
    CIconicBitmapRegistry::OnLivePreviewDismissed(*((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance
                                                  + 28));
    v5 = (HWND)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 143);
    if ( v5 )
    {
      RemovePropW(v5, aLivepreviewwin);
    }
  }
  v6 = CDesktopManager::EnableInputHooksHelper(a1, a2, a3, (HWND *)CDesktopManager::s_pDesktopManagerInstance + 143);
  if ( a1 )
  {
    v8 = (HWND)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 143);
    if ( v8 )
    {
      SetPropW(v8, aLivepreviewwin, HANDLE_FLAG_INHERIT);
    }
  }
  return v6;
}
