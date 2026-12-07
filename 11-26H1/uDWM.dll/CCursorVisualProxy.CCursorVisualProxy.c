/*
 * XREFs of ??0CCursorVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCCursorVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCCursorVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CCursorVisualProxy *__fastcall CCursorVisualProxy::CCursorVisualProxy(
        CCursorVisualProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CVisualProxy::CVisualProxy((unsigned int *)this, (__int64)a2, a3, 4LL);
  *(_QWORD *)this = &CVisualProxy::`vftable';
  return this;
}
