/*
 * XREFs of ??$CreateAndInit@VFindMoreAppsLink@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803045BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180306300 (-CreateInstance@-$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VFin.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<FindMoreAppsLink,unsigned int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchHyperLink *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchHyperLink *)wil::details::heap_allocator::allocate(0x170uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v7);
    *(_QWORD *)v8 = &FindMoreAppsLink::`vftable';
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
