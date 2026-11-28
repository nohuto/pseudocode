/*
 * XREFs of ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801FFE20
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801FC04C (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x180200468 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

LRESULT __fastcall CCDBurn::_WizSubclassProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  LPARAM v4; // rdi
  WPARAM v5; // rsi
  HWND v6; // rbx
  __int64 v7; // rbx
  CCDBurn *CDBurn; // rax

  v4 = lParam;
  v5 = wParam;
  v6 = hWnd;
  if ( uMsg == 17 )
    return CCDBurn::s_fDriveInUse == 0;
  if ( uMsg == 22 )
  {
    CDBurn = CCDBurn::s_GetCDBurn(hWnd, 0x16u, lParam);
    v7 = 0LL;
    if ( CDBurn )
      CCDBurn::_LockCurrentDrive(CDBurn, 0, 1);
  }
  else
  {
    if ( uMsg == 130 )
    {
      RemoveWindowSubclass(hWnd, CCDBurn::_WizSubclassProc, 0LL);
      lParam = v4;
      wParam = v5;
      uMsg = 130;
      hWnd = v6;
    }
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  }
  return v7;
}
