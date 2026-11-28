/*
 * XREFs of ?SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z @ 0x18011A060
 * Callers:
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?SetSink@CTileRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z @ 0x18011D1B0 (-SetSink@CTileRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z.c)
 *     ?SetSink@CGroupRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z @ 0x18011FE10 (-SetSink@CGroupRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::SetSink(CTileView *this, struct ITileViewSink *a2)
{
  CGroupRearrangeEngine *v4; // rdi
  void (__fastcall *v5)(CGroupRearrangeEngine *__hidden, struct ITileViewSink *); // rsi
  CTileRearrangeEngine *v6; // rdi
  void (__fastcall *v7)(CTileRearrangeEngine *__hidden, struct ITileViewSink *); // rsi

  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 29, (__int64)a2);
  v4 = (CGroupRearrangeEngine *)*((_QWORD *)this + 23);
  v5 = *(void (__fastcall **)(CGroupRearrangeEngine *__hidden, struct ITileViewSink *))(*(_QWORD *)v4 + 72LL);
  if ( v5 == CGroupRearrangeEngine::SetSink )
    CGroupRearrangeEngine::SetSink(v4, a2);
  else
    v5(*((CGroupRearrangeEngine **)this + 23), a2);
  v6 = (CTileRearrangeEngine *)*((_QWORD *)this + 24);
  v7 = *(void (__fastcall **)(CTileRearrangeEngine *__hidden, struct ITileViewSink *))(*(_QWORD *)v6 + 72LL);
  if ( v7 == CTileRearrangeEngine::SetSink )
    CTileRearrangeEngine::SetSink(v6, a2);
  else
    v7(*((CTileRearrangeEngine **)this + 24), a2);
}
