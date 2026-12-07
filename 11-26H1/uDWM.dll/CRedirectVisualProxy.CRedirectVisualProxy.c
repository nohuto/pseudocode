/*
 * XREFs of ??0CRedirectVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRedirectVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRedirectVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRedirectVisualProxy *__fastcall CRedirectVisualProxy::CRedirectVisualProxy(
        CRedirectVisualProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CVisualProxy::CVisualProxy((unsigned int *)this, (__int64)a2, a3, 14LL);
  *(_QWORD *)this = &CVisualProxy::`vftable';
  return this;
}
