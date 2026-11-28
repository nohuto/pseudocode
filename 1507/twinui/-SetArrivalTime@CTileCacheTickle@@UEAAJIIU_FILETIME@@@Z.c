/*
 * XREFs of ?SetArrivalTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z @ 0x18031D380
 * Callers:
 *     ?SetArrivalTime@CTileCacheTickleWriter@@UEAAJIIU_FILETIME@@@Z @ 0x180323200 (-SetArrivalTime@CTileCacheTickleWriter@@UEAAJIIU_FILETIME@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::SetArrivalTime(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        struct _FILETIME a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  struct TileCacheGenericEntry *v7; // rdx
  struct TileCacheGenericEntry *v8; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v9; // [rsp+48h] [rbp+20h]

  v9 = a4;
  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v8);
    if ( (int)result >= 0 )
    {
      v7 = v8;
      *((struct _FILETIME *)v8 + v5 + 77) = v9;
      *((_DWORD *)v7 + v5 + 142) |= 8u;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
  return result;
}
