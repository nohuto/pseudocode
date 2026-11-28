/*
 * XREFs of ?SetRawData@CTileCache@@UEAAJIPEAEI@Z @ 0x18031DDA0
 * Callers:
 *     ?SetRawData@CTileCacheStartView@@UEAAJIPEAEI@Z @ 0x18031DE30 (-SetRawData@CTileCacheStartView@@UEAAJIPEAEI@Z.c)
 *     ?SetRawData@CTileCacheLogoWriter@@UEAAJIPEAEI@Z @ 0x180323A60 (-SetRawData@CTileCacheLogoWriter@@UEAAJIPEAEI@Z.c)
 *     ?SetRawData@CTileCacheTickleWriter@@UEAAJIPEAEI@Z @ 0x180323AE0 (-SetRawData@CTileCacheTickleWriter@@UEAAJIPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCache::SetRawData(CTileCache *this, unsigned int a2, unsigned __int8 *a3, unsigned int a4)
{
  int BaseHeaderEntry; // ebx
  struct TileCacheGenericEntry *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v9);
  if ( BaseHeaderEntry >= 0 )
  {
    if ( *((_DWORD *)v9 + 135) != a4 )
      BaseHeaderEntry = -2147024809;
    if ( BaseHeaderEntry >= 0 )
    {
      memcpy_0((void *)(*((_QWORD *)this + 14) + *((unsigned int *)v9 + 134)), a3, a4);
      ++*(_DWORD *)(*((_QWORD *)this + 14) + 4LL);
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
