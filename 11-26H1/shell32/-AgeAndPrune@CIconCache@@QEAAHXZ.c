/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18005B2CC
 * Callers:
 *     IconCacheFlush @ 0x180033F48 (IconCacheFlush.c)
 * Callees:
 *     ?_GetIconCount@CIconCache@@AEAAHXZ @ 0x180059AB0 (-_GetIconCount@CIconCache@@AEAAHXZ.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180059B70 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x180319498 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180319BBC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

_BOOL8 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  struct _DSA **v1; // rbx
  int v2; // esi
  int IconCount; // edi
  __int64 v5; // kr00_8
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // edx
  int v10; // r9d

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  IconCount = CIconCache::_GetIconCount(g_pIconCache);
  if ( IconCount > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v2 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, IconCount);
    v5 = 12025908433LL * *(_DWORD *)Global_WindowsStorage_MaxIcons();
    v6 = (HIDWORD(v5) >> 31) + (SHIDWORD(v5) >> 2);
    if ( IconCount - v2 > v6 )
      v2 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, IconCount - v2 - v6);
    if ( IconCount - v2 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v7 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v8 = Global_WindowsStorage_Untyped_rgshil();
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v9, *(struct IImageList2 **)(v8 + 8 * v7), v10, v7);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (int)v7 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  return v2 > 0;
}
