/*
 * XREFs of DefSubclassProc @ 0x1801C00B8
 * Callers:
 *     ?_NativeHWNDHostSubclassWndProc@CFloatingBarHWNDHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180436910 (-_NativeHWNDHostSubclassWndProc@CFloatingBarHWNDHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043A814 (-_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __stdcall DefSubclassProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  CTileHost *v4; // rbx

  v4 = qword_18072E060;
  if ( qword_18072E060 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072E060, (const CHAR *)0x19D);
    v4 = qword_18072E060;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))v4)(hWnd, uMsg, wParam, lParam);
  else
    return 0LL;
}
