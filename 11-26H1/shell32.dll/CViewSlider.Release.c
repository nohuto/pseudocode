/*
 * XREFs of ?Release@CViewSlider@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z
 *     ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??_GCViewSlider@@UEAAPEAXI@Z
 */

__int64 __fastcall CViewSlider::Release(CViewSlider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CViewSlider::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
