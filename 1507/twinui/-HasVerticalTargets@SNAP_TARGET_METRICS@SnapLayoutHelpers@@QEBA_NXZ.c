/*
 * XREFs of ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x1804A2354
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1804A1BEC (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 5) )
    return *((float *)this + 7) != 0.0;
  return result;
}
