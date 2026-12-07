/*
 * XREFs of ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CNavigateButton,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CElementWithSite **a4)
{
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    CElementWithSite::CElementWithSite(v7);
    *(_QWORD *)v8 = &CNavigateButton::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 26) = &CPreviewBackground::`vftable';
    v9 = DirectUI::Element::Initialize((__int64)v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
