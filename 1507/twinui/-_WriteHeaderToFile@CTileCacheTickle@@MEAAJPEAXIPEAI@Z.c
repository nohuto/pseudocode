/*
 * XREFs of ?_WriteHeaderToFile@CTileCacheTickle@@MEAAJPEAXIPEAI@Z @ 0x180320990
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_WriteHeaderToFile(CTileCacheTickle *this, void *a2, int a3, unsigned int *a4)
{
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  signed int Error; // edi
  int v11; // r10d
  HANDLE v12; // r11
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-69h] BYREF
  _DWORD Buffer[28]; // [rsp+40h] [rbp-59h] BYREF

  *a4 = 0;
  v7 = 712 * (a3 + 30) + 112;
  if ( (v7 & 0x7FFF) != 0 )
    v7 = 712 * (a3 + 30) + 32880 - ((712 * (a3 + 30) + 32880) & 0x7FFF);
  v8 = *((_DWORD *)this + 16);
  v9 = *((_DWORD *)this + 17);
  Buffer[0] = 29;
  Buffer[1] = 1;
  Buffer[2] = v8;
  Buffer[5] = 0;
  Buffer[9] = 0;
  Buffer[18] = 0;
  Error = 0;
  Buffer[19] = 0;
  Buffer[3] = CTileCache::s_GetThemeFlags(v9);
  Buffer[20] = *((_DWORD *)this + 54);
  Buffer[21] = *((_DWORD *)this + 55);
  Buffer[22] = *((_DWORD *)this + 56);
  Buffer[23] = *((_DWORD *)this + 57);
  Buffer[24] = *((_DWORD *)this + 58);
  Buffer[25] = *((_DWORD *)this + 59);
  Buffer[26] = *((_DWORD *)this + 60);
  Buffer[27] = *((_DWORD *)this + 61);
  Buffer[4] = 261146;
  Buffer[6] = v11;
  Buffer[7] = v7;
  Buffer[8] = v7;
  Buffer[10] = 1897843406;
  if ( WriteFile(v12, Buffer, 0x70u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !CTileCacheManager::s_fTestMode )
      v7 += 4 * (a3 + 7) * CTileCacheTickle::_CalculateDataSize(this, 42010);
    *a4 = v7;
  }
  return (unsigned int)Error;
}
