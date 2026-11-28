/*
 * XREFs of ?_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z @ 0x1800FF590
 * Callers:
 *     ?_WriteHeaderToFile@CTileCacheLogo@@MEAAJPEAXIPEAI@Z @ 0x1800FFA60 (-_WriteHeaderToFile@CTileCacheLogo@@MEAAJPEAXIPEAI@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1800FEEC0 (-_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileCacheLogo::_WriteHeaderToFileForCacheType(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5)
{
  int v6; // r15d
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rcx
  signed int Error; // edi
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  HANDLE v15; // r11
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-31h] BYREF
  _DWORD Buffer[14]; // [rsp+38h] [rbp-29h] BYREF

  v6 = a3;
  *a5 = 0;
  v8 = (unsigned int)(a3 + *(_DWORD *)(a4 + 20));
  v9 = 568 * v8 + 56;
  if ( (v9 & 0x7FFF) != 0 )
  {
    a3 = 0x8000LL;
    a2 = (0x8000 - ((568 * (_DWORD)v8 + 56) & 0x7FFFu)) / 0x238;
    v8 = (unsigned int)(a2 + v8);
    v9 = v9 + 0x8000 - ((v9 + 0x8000) & 0x7FFF);
  }
  v10 = (unsigned int)a1[17];
  Buffer[0] = *(_DWORD *)(a4 + 8);
  Buffer[2] = a1[16];
  Buffer[1] = 1;
  Buffer[5] = 0;
  Buffer[9] = 0;
  Error = 0;
  Buffer[3] = CTileCache::s_GetThemeFlags(v10, a2, a3, v8);
  v12 = a1[50];
  Buffer[6] = v13;
  Buffer[12] = v12;
  v14 = a1[51];
  Buffer[4] = 96;
  Buffer[7] = v9;
  Buffer[8] = v9;
  Buffer[10] = 1897843406;
  Buffer[13] = v14;
  if ( WriteFile(v15, Buffer, 0x38u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !CTileCacheManager::s_fTestMode )
      v9 += (v6 + 20) * CTileCacheLogo::_CalculateDataSize((__int64)a1, 96);
    *a5 = v9;
  }
  return (unsigned int)Error;
}
