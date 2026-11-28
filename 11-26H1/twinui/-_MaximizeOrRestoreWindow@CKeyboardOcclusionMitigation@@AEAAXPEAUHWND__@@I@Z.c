/*
 * XREFs of ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024E964
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024EC18 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        UINT a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-50h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+30h] [rbp-40h] BYREF

  if ( a3 == 3 || a3 == 9 )
  {
    Rect = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      memset(&wndpl, 0, sizeof(wndpl));
      if ( GetWindowPlacement(a2, &wndpl) )
      {
        if ( (GetWindowLongPtrW(a2, -20) & 0x80u) == 0LL )
          OffsetRect(
            &Rect,
            *((_DWORD *)this + 44) - *((_DWORD *)this + 40),
            *((_DWORD *)this + 45) - *((_DWORD *)this + 41));
        wndpl.showCmd = a3;
        wndpl.rcNormalPosition = Rect;
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, a2, a3);
        SetWindowPlacement(a2, &wndpl);
      }
    }
  }
}
