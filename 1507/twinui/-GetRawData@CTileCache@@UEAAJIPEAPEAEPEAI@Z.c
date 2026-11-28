/*
 * XREFs of ?GetRawData@CTileCache@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AD90
 * Callers:
 *     ?GetRawData@CTileCacheStartView@@UEAAJIPEAPEAEPEAI@Z @ 0x18031ADF0 (-GetRawData@CTileCacheStartView@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetRawData@CTileCacheLogoRWBase@@UEAAJIPEAPEAEPEAI@Z @ 0x1803228F0 (-GetRawData@CTileCacheLogoRWBase@@UEAAJIPEAPEAEPEAI@Z.c)
 *     ?GetRawData@CTileCacheTickleRWBase@@UEAAJIPEAPEAEPEAI@Z @ 0x180322970 (-GetRawData@CTileCacheTickleRWBase@@UEAAJIPEAPEAEPEAI@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCache::GetRawData(CTileCache *this, unsigned int a2, unsigned __int8 **a3, unsigned int *a4)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v8; // r9
  struct TileCacheGenericEntry *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry(this, a2, &v9);
  if ( (int)result >= 0 )
  {
    v8 = v9;
    *a4 = *((_DWORD *)v9 + 135);
    *a3 = (unsigned __int8 *)(*((_QWORD *)this + 14) + *((unsigned int *)v8 + 134));
  }
  return result;
}
