/*
 * XREFs of ?_NativeHWNDHostSubclassWndProc@CFloatingBarHWNDHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180436910
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1801C0238 (RemoveWindowSubclass.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180548924 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

LRESULT __fastcall CFloatingBarHWNDHost::_NativeHWNDHostSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HWND ActiveWindow; // rax
  int *v11; // r8
  HWND__ v13; // [rsp+38h] [rbp+10h] BYREF

  if ( uMsg == 2 )
  {
    CoreUnregisterAllWindowServices();
    RemoveWindowSubclass(hWnd, CFloatingBarHWNDHost::_NativeHWNDHostSubclassWndProc, uIdSubclass);
  }
  else if ( uMsg == 70 && (*(_BYTE *)(lParam + 32) & 4) == 0 )
  {
    if ( *(_BYTE *)(dwRefData + 56) )
    {
      ActiveWindow = GetActiveWindow();
      if ( (int)CallerIdentity::IsHostedWindow(ActiveWindow, &v13, v11) >= 0 )
      {
        if ( v13.unused )
          *(_QWORD *)(lParam + 8) = 0LL;
      }
    }
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
