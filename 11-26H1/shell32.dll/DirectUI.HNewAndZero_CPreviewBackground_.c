/*
 * XREFs of ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ
 * Callers:
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

CElementWithSite *DirectUI::HNewAndZero<CPreviewBackground>()
{
  CElementWithSite *v0; // rax
  CElementWithSite *v1; // rbx

  v0 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xE0uLL);
  v1 = v0;
  if ( v0 )
  {
    CElementWithSite::CElementWithSite(v0);
    *(_QWORD *)v1 = &CPreviewBackground::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v1 + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v1 + 26) = &CPreviewBackground::`vftable';
  }
  return v1;
}
