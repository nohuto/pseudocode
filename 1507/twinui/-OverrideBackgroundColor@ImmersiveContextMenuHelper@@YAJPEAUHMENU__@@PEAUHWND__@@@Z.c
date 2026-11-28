/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530EF0
 * Callers:
 *     ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0 (-PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z.c)
 *     ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8 (-PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPP.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU this, HWND hWnd, HWND a3)
{
  HRESULT ThemeColor; // ebx
  HTHEME v6; // rdi
  HWND Parent; // rax
  MENUINFO v9; // [rsp+30h] [rbp-38h] BYREF
  COLORREF color; // [rsp+80h] [rbp+18h] BYREF

  ThemeColor = -2147418113;
  memset_0(&v9, 0, sizeof(v9));
  v9.cbSize = 40;
  v9.fMask = 2;
  v6 = OpenThemeData(hWnd, L"ImmersiveStart::Menu");
  if ( v6 || (Parent = GetParent(hWnd), (v6 = OpenThemeData(Parent, L"ImmersiveStart::Menu")) != 0LL) )
  {
    ThemeColor = GetThemeColor(v6, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v9.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(this, &v9) )
        ThemeColor = 0;
      else
        ThemeColor = ResultFromKnownLastError();
      DeleteObject(v9.hbrBack);
    }
    CloseThemeData(v6);
  }
  return (unsigned int)ThemeColor;
}
