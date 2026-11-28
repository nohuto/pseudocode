/*
 * XREFs of ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x1804A0D1C
 * Callers:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(
        SnapLayoutHelpers *this,
        struct IImmersiveMonitor *a2)
{
  unsigned int v2; // esi
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 5;
  if ( (*(int (__fastcall **)(SnapLayoutHelpers *, int *, char *))(*(_QWORD *)this + 112LL))(this, &nNumerator, &v5) >= 0 )
    return (unsigned int)MulDiv(5, nNumerator, 96);
  return v2;
}
