/*
 * XREFs of ??$HNewAndZero@VCHWNDView@@@DirectUI@@YAPEAVCHWNDView@@XZ @ 0x18019D4E0
 * Callers:
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18019D350 (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

DirectUI::HWNDElement *DirectUI::HNewAndZero<CHWNDView>()
{
  DirectUI::HWNDElement *v0; // rax
  DirectUI::HWNDElement *v1; // rbx

  v0 = (DirectUI::HWNDElement *)wil::details::heap_allocator::allocate(0x130uLL);
  v1 = v0;
  if ( v0 )
  {
    DirectUI::HWNDElement::HWNDElement(v0);
    *(_QWORD *)v1 = &CHWNDView::`vftable';
    *((_QWORD *)v1 + 33) = 0LL;
    *((_QWORD *)v1 + 34) = 0LL;
    *((_QWORD *)v1 + 35) = 0LL;
    *((_QWORD *)v1 + 36) = 0LL;
    *((_QWORD *)v1 + 37) = 0LL;
  }
  return v1;
}
