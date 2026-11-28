/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog @ 0x180017120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180017174 (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x18042FE08 (-IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SHELL32_CanDisplayWin8CopyDialog(__int64 a1, bool *a2)
{
  unsigned __int8 v2; // bl
  char v3; // di
  int IsWindowsClassicBasicOrHCTheme; // eax
  bool *v5; // rdx
  HTHEME v7; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = 0;
  v3 = 0;
  v9 = 0;
  IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(
                                     (CopyTileAnimationUtils *)&v8,
                                     a2);
  if ( IsWindowsClassicBasicOrHCTheme >= 0 )
  {
    if ( v8 )
    {
      IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsHighContrastOn((CopyTileAnimationUtils *)&v9, v5);
      v3 = v9;
    }
    if ( IsWindowsClassicBasicOrHCTheme >= 0 )
    {
      if ( v3 )
      {
        v7 = OpenThemeData(0LL, L"CHARTVIEW");
        if ( !v7 )
          return v2;
        CloseThemeData(v7);
      }
      return 1;
    }
  }
  return v2;
}
