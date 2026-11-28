/*
 * XREFs of ?SetNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DA60
 * Callers:
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?SetNotificationID@CTileCacheTickleWriter@@UEAAJIII@Z @ 0x180323820 (-SetNotificationID@CTileCacheTickleWriter@@UEAAJIII@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::SetNotificationID(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  struct TileCacheGenericEntry *v8; // rcx
  struct TileCacheGenericEntry *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v9);
    if ( (int)result >= 0 )
    {
      v8 = v9;
      *((_DWORD *)v9 + v5 + 150) = a4;
      *((_DWORD *)v8 + v5 + 142) |= 2u;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*((_QWORD *)this - 8) + 4LL);
  return result;
}
