/*
 * XREFs of ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838
 * Callers:
 *     ?OnPropertyChanged@UserTile@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010A610 (-OnPropertyChanged@UserTile@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_SetUserInternal@UserTile@@AEAAJPEBG_N@Z @ 0x18010A6F8 (-_SetUserInternal@UserTile@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18010A484 (-_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18010A544 (-_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?_CanUseDynamicTile@UserTile@@AEAA_NXZ @ 0x18010A7CC (-_CanUseDynamicTile@UserTile@@AEAA_NXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18053555C (-_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall UserTile::_UpdateTile(UserTile *this, char a2, char a3)
{
  unsigned int v6; // edi
  const struct tagSIZE *Extent; // rsi
  __int64 v9; // r8
  unsigned int StaticTile; // eax
  struct DirectUI::Element *v11; // rdx
  struct DirectUI::Element *v12; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Value *v13; // [rsp+58h] [rbp+20h] BYREF

  if ( (*((_BYTE *)this + 224) & 1) != 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = 0;
    v13 = 0LL;
    Extent = DirectUI::Element::GetExtent(this, &v13);
    if ( Extent->cx > 0 )
    {
      if ( (v12 = 0LL, UserTile::_CanUseDynamicTile(this))
        && (UserTile::_GetDynamicTile(this, Extent->cx, v9, &v12), (v11 = v12) != 0LL)
        || (StaticTile = UserTile::_GetStaticTile(this, Extent->cx, v9, &v12), v11 = v12, v6 = StaticTile, v12) )
      {
        UserTile::_SetVisibleTile(this, v11, a2, a3);
      }
    }
    CValuePtr::Release((CValuePtr *)&v13);
  }
  return v6;
}
