/*
 * XREFs of ?_WriteHeaderToFile@CTileCacheLogo@@MEAAJPEAXIPEAI@Z @ 0x1800FFA60
 * Callers:
 *     ?_InitializeNewDataFile@CTileCache@@IEAAJPEAXI@Z @ 0x1801011FC (-_InitializeNewDataFile@CTileCache@@IEAAJPEAXI@Z.c)
 * Callees:
 *     ?_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z @ 0x1800FF590 (-_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_WriteHeaderToFile(CTileCacheLogo *this, __int64 a2, __int64 a3, unsigned int *a4)
{
  _OWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v5[0] = *(_OWORD *)&off_180618560;
  v5[1] = xmmword_180618570;
  return CTileCacheLogo::_WriteHeaderToFileForCacheType(this, a2, a3, (__int64)v5, (int *)a4);
}
