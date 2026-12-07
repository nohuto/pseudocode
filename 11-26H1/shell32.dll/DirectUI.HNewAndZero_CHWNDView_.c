/*
 * XREFs of ??$HNewAndZero@VCHWNDView@@@DirectUI@@YAPEAVCHWNDView@@XZ
 * Callers:
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

_QWORD *DirectUI::HNewAndZero<CHWNDView>()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = wil::details::heap_allocator::allocate(0x130uLL);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::HWNDElement::HWNDElement((__int64)v0);
    *v1 = &CHWNDView::`vftable';
    v1[33] = 0LL;
    v1[34] = 0LL;
    v1[35] = 0LL;
    v1[36] = 0LL;
    v1[37] = 0LL;
  }
  return v1;
}
