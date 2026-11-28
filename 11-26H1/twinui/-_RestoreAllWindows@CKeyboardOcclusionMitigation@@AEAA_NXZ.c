/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18009B58C
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18009B4C0 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x18024D190 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ @ 0x18009B5EC (-RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ.c)
 *     ??$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z @ 0x180103F44 (--$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  char v2; // bl
  __int64 v3; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Start();
  v2 = 0;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 14);
    v5 = v2;
    if ( !v3 )
      break;
    if ( CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v3 - 1, 0) )
      v2 = 1;
  }
  KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Stop<bool &>(&v5);
  return v2;
}
