/*
 * XREFs of ??$CreateAndInit@VCGridGroupHeaderEditBox@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802F0240
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridGroupHeaderEditBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCGridGroupHeaderEditBox@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802F02E0 (-CreateInstance@-$ClassInfo@VCGridGroupHeaderEditBox@@VTouchEdit2@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CGridGroupHeaderEditBox>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::TouchEdit2 **a3)
{
  DirectUI::TouchEdit2 *v6; // rax
  DirectUI::TouchEdit2 *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::TouchEdit2 *)DirectUI::AccHAllocAndZero((DirectUI *)0xF8);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::TouchEdit2::TouchEdit2(v6);
    *(_QWORD *)v7 = &CGridGroupHeaderEditBox::`vftable'{for `DirectUI::TouchEditBase'};
    *((_QWORD *)v7 + 25) = &CGridGroupHeaderEditBox::`vftable'{for `DirectUI::IElementListener'};
    v8 = DirectUI::TouchEdit2::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
