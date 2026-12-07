/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callers:
 *     IconCacheFlush
 * Callees:
 *     ?_GetIconCount@CIconCache@@AEAAHXZ
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z
 */

_BOOL8 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  struct _DSA **v1; // rbx
  int v2; // esi
  int IconCount; // edi
  __int64 v5; // kr00_8
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  IconCount = CIconCache::_GetIconCount(g_pIconCache);
  if ( IconCount > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v2 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, IconCount);
    v5 = 12025908433LL * *(_DWORD *)Global_WindowsStorage_MaxIcons();
    v6 = (HIDWORD(v5) >> 31) + (SHIDWORD(v5) >> 2);
    if ( IconCount - v2 > v6 )
    {
      v2 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, IconCount - v2 - v6);
    }
    if ( IconCount - v2 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v7 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v9 = Global_WindowsStorage_Untyped_rgshil(v8);
        CIconCache::MaybeAgeImageList((unsigned int **)v1, v10, *(struct IImageList2 **)(v9 + 8 * v7), v11, v7);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (int)v7 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  return v2 > 0;
}
