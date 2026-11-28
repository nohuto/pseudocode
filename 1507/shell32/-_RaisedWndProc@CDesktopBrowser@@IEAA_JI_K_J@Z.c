/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180488190
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180488A40 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::_RaisedWndProc(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rsi
  HWND v9; // rdi

  v4 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(this[32], L"NonRudeHWND");
      RemovePropW(this[32], L"DesktopWindow");
      break;
    case 5u:
      if ( a3 == 1 )
        ShowWindow(this[32], 9);
      v9 = this[120];
      goto LABEL_7;
    case 6u:
    case 0x1Cu:
    case 0x47u:
      v9 = this[120];
LABEL_7:
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v9 + 24LL))(v9);
      return v4;
  }
  if ( a2 == 78 || a2 == 20 || a2 >= 0x400 )
    return SendMessageW(this[18], a2, a3, a4);
  else
    return SHDefWindowProc(this[32], a2, a3, a4);
}
