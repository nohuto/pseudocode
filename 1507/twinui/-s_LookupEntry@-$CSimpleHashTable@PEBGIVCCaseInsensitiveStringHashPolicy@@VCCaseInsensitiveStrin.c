/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630
 * Callers:
 *     ?GetEntryID@CTileCacheLogoRWBase@@UEAAJPEBGPEAI@Z @ 0x1800FC950 (-GetEntryID@CTileCacheLogoRWBase@@UEAAJPEBGPEAI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?GetItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAI@Z @ 0x1800FCE3C (-GetItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompa.c)
 *     ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0 (-Run@CLogoCachePrePopulateTask@@UEAAJXZ.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z @ 0x1800FF3D0 (-GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // eax
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = -1LL;
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW((LPWSTR)Destination, v6);
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( Destination[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)Destination + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v7 & 0x7FFFFFFF) % a2;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    v15 = *(_DWORD *)(a1 + 24LL * v12);
    if ( v15 == 2 && v13 == -1 )
    {
      v13 = v12;
      goto LABEL_13;
    }
    if ( !v15 )
      break;
LABEL_13:
    if ( v15 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v12 + 8), -1, (LPCWCH)*a3, -1, 1) == 2 )
      return a1 + 24LL * v14;
    v12 = (v14 + 1) % a2;
  }
  if ( v13 != -1 )
    v14 = v13;
  return a1 + 24LL * v14;
}
