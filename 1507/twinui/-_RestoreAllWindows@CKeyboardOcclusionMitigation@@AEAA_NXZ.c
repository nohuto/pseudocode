/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18027A364
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A8F80 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18027A110 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x18027A3B0 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  __int64 v1; // rax
  unsigned __int8 v3; // bl
  bool v4; // zf

  v1 = *((_QWORD *)this + 11);
  v3 = 0;
  while ( v1 )
  {
    v4 = !CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v1 - 1);
    v1 = *((_QWORD *)this + 11);
    if ( !v4 )
      v3 = 1;
  }
  return v3;
}
