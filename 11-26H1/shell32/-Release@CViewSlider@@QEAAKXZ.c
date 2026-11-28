/*
 * XREFs of ?Release@CViewSlider@@QEAAKXZ @ 0x180196D7C
 * Callers:
 *     ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180196CD0 (-s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180196DB0 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803A8BC0 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 * Callees:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803A8E00 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CViewSlider::Release(CViewSlider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CViewSlider::`scalar deleting destructor'(this, 1u);
  return v1;
}
