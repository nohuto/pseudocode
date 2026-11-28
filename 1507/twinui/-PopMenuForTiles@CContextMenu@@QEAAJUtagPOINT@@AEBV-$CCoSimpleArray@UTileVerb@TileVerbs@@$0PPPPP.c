/*
 * XREFs of ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8
 * Callers:
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x18030135C (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ?_AddResizeEntriesToMenu@CContextMenu@@AEAAJPEAUHMENU__@@PEAW4TILE_LAYOUT_SIZE@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1803014CC (-_AddResizeEntriesToMenu@CContextMenu@@AEAAJPEAUHMENU__@@PEAW4TILE_LAYOUT_SIZE@@AEBV-$CCoSimpleA.c)
 *     ?_AddVerbsToMenu@CContextMenu@@AEAAJPEAUHMENU__@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAU2@@Z @ 0x18030163C (-_AddVerbsToMenu@CContextMenu@@AEAAJPEAUHMENU__@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPP.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530EF0 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CContextMenu::PopMenuForTiles(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        char a6,
        int a7,
        __int64 *a8)
{
  HMENU PopupMenu; // rax
  HMENU v12; // rbx
  int v13; // esi
  HWND v14; // r8
  HMENU v15; // rdi
  HWND v16; // r8
  HMENU hwnd; // rax
  bool v18; // cf
  BOOL v19; // eax
  BOOL v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v24; // xmm1
  __int64 v25; // rax
  HMENU v27[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h] BYREF
  int v29; // [rsp+48h] [rbp-28h]
  int v30; // [rsp+4Ch] [rbp-24h]
  _OWORD v31[2]; // [rsp+50h] [rbp-20h] BYREF
  HMENU v32; // [rsp+A0h] [rbp+30h] BYREF
  __int64 x; // [rsp+A8h] [rbp+38h]

  x = a2;
  *(_DWORD *)(a1 + 8) = a7;
  PopupMenu = CreatePopupMenu();
  v27[0] = PopupMenu;
  v12 = PopupMenu;
  if ( PopupMenu )
  {
    v32 = 0LL;
    v13 = CContextMenu::_AddVerbsToMenu(a1, PopupMenu, a3, &v32);
    if ( v13 >= 0 )
      v13 = ImmersiveContextMenuHelper::OverrideBackgroundColor(v12, *(HMENU *)a1, v14);
    if ( v13 < 0 )
      goto LABEL_18;
    v15 = v32;
    if ( v32 )
    {
      v13 = CContextMenu::_AddResizeEntriesToMenu(a1, v32, a5, a4);
      if ( v13 >= 0 )
        v13 = ImmersiveContextMenuHelper::OverrideBackgroundColor(v15, *(HMENU *)a1, v16);
    }
    if ( v13 < 0 )
      goto LABEL_18;
    hwnd = *(HMENU *)a1;
    v18 = a6 != 0;
    a6 = -a6;
    v19 = TrackPopupMenuEx(v12, (v18 ? 0x8008 : 0) | 0x100, x, SHIDWORD(x), (HWND)hwnd, 0LL);
    v20 = v19;
    if ( v19 <= 0 )
    {
      v13 = 1;
      goto LABEL_18;
    }
    v28 = x;
    v29 = x + 1;
    v30 = HIDWORD(x) + 1;
    if ( (unsigned int)(v19 - 1) > 0x31 )
    {
      if ( (unsigned int)(v19 - 2000) > 0xA )
      {
        v13 = -2147418113;
        goto LABEL_18;
      }
      v22 = *a4;
      v21 = (unsigned int)(v20 - 2000);
    }
    else
    {
      v21 = (unsigned int)(v19 - 1);
      v22 = *a3;
    }
    v23 = 32 * v21;
    v31[0] = *(_OWORD *)(v23 + v22);
    v24 = *(_OWORD *)(v23 + v22 + 16);
    v25 = *a8;
    v31[1] = v24;
    (*(void (__fastcall **)(__int64 *, _OWORD *, __int64, __int64 *))(v25 + 24))(a8, v31, 2LL, &v28);
LABEL_18:
    CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&v32);
    goto LABEL_19;
  }
  v13 = -2147024882;
LABEL_19:
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(v27);
  return (unsigned int)v13;
}
