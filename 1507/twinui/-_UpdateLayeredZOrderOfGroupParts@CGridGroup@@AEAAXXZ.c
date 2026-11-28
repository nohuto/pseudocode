/*
 * XREFs of ?_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ @ 0x1802EA528
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0 (-OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_UpdateLayeredZOrderOfTowers@CGridGroup@@AEAAXPEAUGTRANS_DESC@@PEAH@Z @ 0x1802EA5B8 (-_UpdateLayeredZOrderOfTowers@CGridGroup@@AEAAXPEAUGTRANS_DESC@@PEAH@Z.c)
 */

void __fastcall CGridGroup::_UpdateLayeredZOrderOfGroupParts(CGridGroup *this)
{
  size_t v2; // rax
  struct GTRANS_DESC *v3; // rax
  struct GTRANS_DESC *v4; // rbx
  __int64 v5; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)(*((_DWORD *)this + 54) + 2) << 7;
  if ( !is_mul_ok(*((_DWORD *)this + 54) + 2, 0x80uLL) )
    v2 = -1LL;
  v3 = (struct GTRANS_DESC *)operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v6 = -1;
    CGridGroup::_UpdateLayeredZOrderOfTowers(this, v3, &v6);
    v5 = (unsigned int)(v6 + 1);
    if ( (int)v5 > 0 )
      SetTransitionVisualProperties(0LL, v5, v4);
    operator delete(v4);
  }
}
