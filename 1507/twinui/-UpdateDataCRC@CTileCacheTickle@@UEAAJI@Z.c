/*
 * XREFs of ?UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z @ 0x18031E050
 * Callers:
 *     ?UpdateDataCRC@CTileCacheTickleWriter@@UEAAJI@Z @ 0x180323C00 (-UpdateDataCRC@CTileCacheTickleWriter@@UEAAJI@Z.c)
 * Callees:
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?s_GetOriginalScaleFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180102A3C (-s_GetOriginalScaleFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::UpdateDataCRC(CTileCacheTickle *this, unsigned int a2)
{
  CTileCache *v2; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  _DWORD *v7; // r8
  int OriginalScaleFlags; // eax
  struct TileCacheGenericEntry *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CTileCacheTickle *)((char *)this - 176);
  result = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v9);
  if ( (int)result >= 0 )
  {
    v6 = 4LL;
    v7 = (_DWORD *)((char *)v9 + 552);
    do
    {
      if ( (*v7 & 0xF00) == 0 )
      {
        OriginalScaleFlags = CTileCache::s_GetOriginalScaleFlags(*((_DWORD *)this - 28));
        *v7 |= OriginalScaleFlags;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    return CTileCache::_UpdateDataCRC(v2, a2);
  }
  return result;
}
