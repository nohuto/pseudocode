/*
 * XREFs of ??$CreateAndInit@VCSystemTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18013677C
 * Callers:
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCSystemTileElement@@VElement@DirectUI@@V?$StandardCreator@VCSystemTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803069C0 (-CreateInstance@-$ClassInfo@VCSystemTileElement@@VElement@DirectUI@@V-$StandardCreator@VCSystemT.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSystemTileElement@@QEAA@XZ @ 0x18010E848 (--0CSystemTileElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSystemTileElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CSystemTileElement **a4)
{
  CSystemTileElement *v7; // rax
  CSystemTileElement *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CSystemTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x188);
  v8 = v7;
  if ( v7 )
  {
    CSystemTileElement::CSystemTileElement(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *((_DWORD *)v8 + 66) = SHGlobalCounterGetValue(GLOBALCOUNTER_INTERNETTOOLBAR_LAYOUT|GLOBALCOUNTER_OVERLAYMANAGER);
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
