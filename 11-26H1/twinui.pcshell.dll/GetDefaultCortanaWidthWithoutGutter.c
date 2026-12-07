/*
 * XREFs of ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 * Callers:
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 *     ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 *     ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ?GetDWORD@CortanaFeatureConfiguration@@YAJW4FeatureId@1@PEAK@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 */

__int64 __fastcall GetDefaultCortanaWidthWithoutGutter(const struct tagRECT *a1, int a2)
{
  LONG v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1->right - a1->left;
  v4 = 344;
  v9 = 0;
  if ( v3 < 1196 )
  {
    v4 = 320;
  }
  if ( (int)CortanaFeatureConfiguration::GetDWORD((CortanaFeatureConfiguration *)0x39, &v9) >= 0 && (v6 = v9) != 0
    || (v7 = MulDiv(a1->right - a1->left, 96, a2), IsWideAtStartupEnabled(v7))
    && (int)CortanaFeatureConfiguration::GetDWORD((CortanaFeatureConfiguration *)0x37, &v9) >= 0
    && (v6 = v9) != 0 )
  {
    v4 += v6;
  }
  return v4;
}
