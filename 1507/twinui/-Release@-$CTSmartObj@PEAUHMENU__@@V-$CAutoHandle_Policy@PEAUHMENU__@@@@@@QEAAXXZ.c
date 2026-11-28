/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x18030135C
 * Callers:
 *     ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0 (-PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z.c)
 *     ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8 (-PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPP.c)
 *     ?OnSettingChange@CLauncherTipContextMenu@@UEAAJXZ @ 0x1803725C0 (-OnSettingChange@CLauncherTipContextMenu@@UEAAJXZ.c)
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x1803A244C (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 *     ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x18051D600 (-LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}
