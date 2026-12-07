/*
 * XREFs of ?Create@CControlPanelLink@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CControlPanelLink@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CControlPanelLink::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CControlPanelLink *v6; // rax
  struct DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CControlPanelLink *)wil::details::heap_allocator::allocate(0x188uLL);
  v7 = v6;
  if ( v6 )
  {
    CControlPanelLink::CControlPanelLink(v6);
    v8 = DirectUI::AccessibleButton::Initialize((__int64)v7, (__int64)a1, (__int64)a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
    else
    {
      *a3 = v7;
      v8 = DirectUI::Element::SetActive((__int64)v7, 3LL);
      if ( v8 >= 0 )
      {
        return (unsigned int)DirectUI::Element::SetAccRole((__int64)*a3, 30LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
