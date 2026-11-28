/*
 * XREFs of ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1800D6890
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002B7F0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x18002CC18 (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::GetSuperPlainDriveIcon(const unsigned __int16 *a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ecx
  int v8; // edx
  int v9; // edx

  if ( !a2 )
    return 58;
  v3 = a2 - 1;
  if ( !v3 )
    return 58;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      return 8;
    v8 = v5 - 1;
    if ( !v8 )
      return 9;
    v9 = v8 - 1;
    if ( !v9 )
      return 11;
    if ( v9 == 1 )
      return 12;
    return 58;
  }
  v6 = 7;
  if ( a1 && (((*a1 - 65) & 0xFFDF) == 0 || ((*a1 - 66) & 0xFFDF) == 0) )
    return 6;
  return v6;
}
