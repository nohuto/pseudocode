/*
 * XREFs of ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244
 * Callers:
 *     ?HideFocusVisuals@CTileView@@UEAAXXZ @ 0x18011AA50 (-HideFocusVisuals@CTileView@@UEAAXXZ.c)
 *     ?SetFocusOnCommandBar@CTileView@@UEAA_NXZ @ 0x1802D1D10 (-SetFocusOnCommandBar@CTileView@@UEAA_NXZ.c)
 *     ?SetFocusedTile@CTileView@@UEAAJI_N@Z @ 0x1802D1D50 (-SetFocusedTile@CTileView@@UEAAJI_N@Z.c)
 *     ?ShowFocusVisuals@CTileView@@UEAAX_N@Z @ 0x1802D21E0 (-ShowFocusVisuals@CTileView@@UEAAX_N@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C (-_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::_ShowTileFocusVisuals(CTileView *this, char a2)
{
  struct CGridContent *CurrentContent; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) )
  {
    if ( CTileView::_GetCurrentContent(this) )
    {
      if ( CTileView::_GetCurrentContent(this) != (struct CGridContent *)-216LL )
      {
        CurrentContent = CTileView::_GetCurrentContent(this);
        if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (char *)CurrentContent + 216,
                    (char *)this + 380,
                    &v7) >= 0 )
        {
          if ( v7 )
          {
            v5 = element_interface_cast<IBaseTileElement>();
            if ( v5 )
            {
              LOBYTE(v6) = a2;
              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 64LL))(v5, v6) )
                (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 440LL))((char *)this + 8);
            }
          }
        }
      }
    }
  }
}
