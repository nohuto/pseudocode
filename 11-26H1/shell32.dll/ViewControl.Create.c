/*
 * XREFs of ?Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall ViewControl::Create(struct DirectUI::Element *a1, unsigned int *a2, struct DirectUI::Element **a3)
{
  CElementWithSite *v6; // rax
  CElementWithSite *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CElementWithSite *)wil::details::heap_allocator::allocate(0x120uLL);
  v7 = v6;
  if ( v6 )
  {
    CElementWithSite::CElementWithSite(v6);
    *(_QWORD *)v7 = &ViewControl::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v7 + 25) = &ViewControl::`vftable'{for `IUnknown'};
    *((_QWORD *)v7 + 26) = &ViewControl::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v7 + 28) = &ViewControl::`vftable'{for `IDispatch'};
    *((_QWORD *)v7 + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
    v8 = DirectUI::Element::Initialize((__int64)v7, 0LL, (__int64)a1, (__int64)a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
    else
    {
      *a3 = v7;
      DirectUI::Element::SetActive((__int64)v7, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
