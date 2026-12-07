/*
 * XREFs of ?cTotalCurves@EPATHOBJ@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?cTotalCurves@PATH_CORE@@QEBAKXZ
 */

__int64 __fastcall EPATHOBJ::cTotalCurves(EPATHOBJ *this)
{
  return PATH_CORE::cTotalCurves((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL));
}
