/*
 * XREFs of ?_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z @ 0x1800D1424
 * Callers:
 *     ?GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z @ 0x1800C9EA0 (-GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z.c)
 *     ?IsStereoAvailable@CDisplayData@@UEAAHXZ @ 0x1800CB700 (-IsStereoAvailable@CDisplayData@@UEAAHXZ.c)
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

bool __fastcall CDisplayData::_ViewSupportsStereo(CDisplayData *this, int a2)
{
  return *((_DWORD *)CDisplayData::_ViewDataFromViewIndex(this, a2) + 37) != 0;
}
