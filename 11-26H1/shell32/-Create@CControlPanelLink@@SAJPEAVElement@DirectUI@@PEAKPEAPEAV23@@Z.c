/*
 * XREFs of ?Create@CControlPanelLink@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803A2728
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802BF9E0 (-CreateInstance@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CControlPanelLink@@QEAA@XZ @ 0x1801F19E0 (--0CControlPanelLink@@QEAA@XZ.c)
 */

__int64 __fastcall CControlPanelLink::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CControlPanelLink *v6; // rax
  DirectUI::AccessibleButton *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CControlPanelLink *)wil::details::heap_allocator::allocate(0x188uLL);
  v7 = v6;
  if ( v6 )
  {
    CControlPanelLink::CControlPanelLink(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      *a3 = v7;
      v8 = DirectUI::Element::SetActive(v7, 3);
      if ( v8 >= 0 )
        return (unsigned int)DirectUI::Element::SetAccRole(*a3, 30);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
