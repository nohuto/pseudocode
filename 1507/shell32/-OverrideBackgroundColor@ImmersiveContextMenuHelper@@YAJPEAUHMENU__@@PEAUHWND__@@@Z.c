/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D4440
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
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
