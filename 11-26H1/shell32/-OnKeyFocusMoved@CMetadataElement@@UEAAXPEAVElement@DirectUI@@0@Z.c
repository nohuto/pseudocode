/*
 * XREFs of ?OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180399640
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

void __fastcall CMetadataElement::OnKeyFocusMoved(
        CMetadataElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v6; // edi
  _QWORD *v7; // rax

  v6 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3))
    && !v6
    && !*((_QWORD *)this + 31)
    && !*((_BYTE *)this + 269) )
  {
    v7 = wil::details::heap_allocator::allocate(0x30uLL);
    if ( v7 )
    {
      v7[1] = 0LL;
      *v7 = this;
      v7[1] = CMetadataElement::DelayedMetadataInteraction;
      *((_DWORD *)v7 + 8) = 3;
      v7[5] = 0LL;
      DirectUI::Element::_PostEvent(this, (struct DirectUI::Event *)v7, 33784);
    }
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
