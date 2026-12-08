/*
 * XREFs of ??0CRedirectVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRedirectVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRedirectVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRedirectVisualProxy *__fastcall CRedirectVisualProxy::CRedirectVisualProxy(
        CRedirectVisualProxy *this,
        struct IDwmChannel *a2)
{
  CVisualProxy::CVisualProxy((unsigned int *)this);
  *(_QWORD *)this = &CVisualProxy::`vftable';
  return this;
}
