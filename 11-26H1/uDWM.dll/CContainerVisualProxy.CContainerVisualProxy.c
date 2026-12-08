/*
 * XREFs of ??0CContainerVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCContainerVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCContainerVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CContainerVisualProxy *__fastcall CContainerVisualProxy::CContainerVisualProxy(
        CContainerVisualProxy *this,
        struct IDwmChannel *a2)
{
  CVisualProxy::CVisualProxy((unsigned int *)this);
  *(_QWORD *)this = &CContainerVisualProxy::`vftable';
  return this;
}
