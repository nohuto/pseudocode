/*
 * XREFs of ??$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z @ 0x1802E50F8
 * Callers:
 *     ?GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E69D8 (-GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 *     ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8 (-_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCLauncherText@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802E4E44 (--$IsSubclassOf@VCLauncherText@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CLauncherText>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CLauncherText>(a1) )
    return a1;
  return v1;
}
