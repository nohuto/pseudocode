/*
 * XREFs of RegGetValueString @ 0x18020D57C
 * Callers:
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x180208BE8 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     CheckWinIniForAssocs @ 0x18020AC60 (CheckWinIniForAssocs.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x18024F0F8 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x18026E110 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x18026FB20 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 */

__int64 __fastcall RegGetValueString(HKEY a1, const WCHAR *a2, const WCHAR *a3, _WORD *a4, unsigned int a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( !GetSystemMetrics(67) )
    return SHRegGetStringExW(a1, a2, a3, 2u, a4, a5) == 0;
  return v9;
}
