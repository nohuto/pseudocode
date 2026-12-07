/*
 * XREFs of ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopBrowser::_OnFocusMsg(HWND *this, int a2, int a3)
{
  HWND v4; // rcx

  if ( a2 == 1112 )
  {
    if ( a3 )
    {
      SendMessageW(this[18], 0x128u, 0x10002uLL, 0LL);
      v4 = this[20];
      if ( v4 )
      {
        (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v4 + 56LL))(v4, 2LL);
      }
    }
  }
  return 0LL;
}
