/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180445708
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804443A0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804466A0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x180445B88 (-_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::_EnsureCheckMouseTrackingTimer(CPropertyControlBase *this, HWND a2)
{
  if ( !*((_DWORD *)this + 70) )
  {
    if ( CPropertyControlBase::_NeedToTrackMouse(this, a2) )
      *((_QWORD *)this + 34) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
