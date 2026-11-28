/*
 * XREFs of ?_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x1800FF240
 * Callers:
 *     ?AddEntry@CTileCacheLogoWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180100B80 (-AddEntry@CTileCacheLogoWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C (-_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITi.c)
 *     ?AddEntry@CTileCacheLogo@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x1801B9B70 (-AddEntry@CTileCacheLogo@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_AddEntry(__int64 a1, const wchar_t *a2, unsigned int a3, int *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ebx
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(a1, &Logo_Cache_AddEntry_Start, a2);
  *a4 = 0;
  v8 = *(_QWORD *)(a1 + 112);
  v13 = 0;
  v9 = a3 & *(_DWORD *)(v8 + 16);
  if ( (_DWORD)v9 == a3 )
  {
    v10 = 0LL;
    if ( (a3 & 0x40) != 0 )
      v10 = (unsigned int)(4 * *(_DWORD *)(a1 + 200) * *(_DWORD *)(a1 + 204));
    v11 = CTileCache::_AddEntryInternal(a1, a2, a3, v10, &v13);
    if ( v11 >= 0 )
    {
      v9 = v13;
      *a4 = v13;
    }
  }
  else
  {
    v11 = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v9, &Logo_Cache_AddEntry_Stop, a2, *a4, v11);
  return (unsigned int)v11;
}
