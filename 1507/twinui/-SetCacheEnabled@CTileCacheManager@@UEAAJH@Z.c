/*
 * XREFs of ?SetCacheEnabled@CTileCacheManager@@UEAAJH@Z @ 0x1800FFFB0
 * Callers:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheManager::SetCacheEnabled(CTileCacheManager *this, int a2)
{
  char v2; // bl
  int v3; // edi

  v2 = 0;
  v3 = a2;
  if ( a2 )
  {
    if ( GetSystemMetrics(67) )
      v3 = 0;
    if ( v3 )
      v2 = 1;
  }
  *((_BYTE *)this + 156) = v2;
  return 0LL;
}
