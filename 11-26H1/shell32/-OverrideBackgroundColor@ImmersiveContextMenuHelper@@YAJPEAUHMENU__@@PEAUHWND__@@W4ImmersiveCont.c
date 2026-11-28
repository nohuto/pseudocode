/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x180590F68
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1800AC79C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU a1, HWND a2, char a3)
{
  char v3; // r15
  const wchar_t *v4; // rbp
  const WCHAR *v6; // rsi
  const WCHAR *v8; // rdx
  HTHEME v9; // rdi
  HRESULT ThemeColor; // ebx
  HWND Parent; // rax
  MENUINFO v13; // [rsp+30h] [rbp-58h] BYREF
  COLORREF color; // [rsp+A0h] [rbp+18h] BYREF

  v3 = byte_18072AF20;
  v4 = L"LightMode_ImmersiveStart::Menu";
  v13.cbSize = 40;
  v13.fMask = -2147483646;
  v6 = L"DarkMode_ImmersiveStart::Menu";
  memset(&v13.dwStyle, 0, 32);
  v8 = L"DarkMode_ImmersiveStart::Menu";
  if ( (a3 & 8) == 0 )
    v4 = L"ImmersiveStart::Menu";
  if ( !byte_18072AF20 )
    v8 = v4;
  v9 = OpenThemeData(a2, v8);
  if ( v9 )
    goto LABEL_9;
  ThemeColor = -2147418113;
  if ( !v3 )
    v6 = v4;
  Parent = GetParent(a2);
  v9 = OpenThemeData(Parent, v6);
  if ( v9 )
  {
LABEL_9:
    color = 0;
    ThemeColor = GetThemeColor(v9, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v13.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(a1, &v13) )
        ThemeColor = 0;
      else
        ThemeColor = ResultFromKnownLastError();
    }
    CloseThemeData(v9);
  }
  return (unsigned int)ThemeColor;
}
