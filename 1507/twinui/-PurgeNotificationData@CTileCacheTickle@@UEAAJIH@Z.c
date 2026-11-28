/*
 * XREFs of ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0
 * Callers:
 *     ?PurgeNotificationData@CTileCacheTickleWriter@@UEAAJIH@Z @ 0x180323040 (-PurgeNotificationData@CTileCacheTickleWriter@@UEAAJIH@Z.c)
 * Callees:
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?SetDirty@CTileCache@@IEAAXI@Z @ 0x1801BA144 (-SetDirty@CTileCache@@IEAAXI@Z.c)
 *     ?SetFreezeAutoTickle@CTileCacheTickle@@UEAAJIH@Z @ 0x18031D900 (-SetFreezeAutoTickle@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?SetNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DA60 (-SetNotificationID@CTileCacheTickle@@UEAAJIII@Z.c)
 */

__int64 __fastcall CTileCacheTickle::PurgeNotificationData(CTileCacheTickle *this, unsigned int a2)
{
  int BaseHeaderEntry; // ebp
  CTileCache *v5; // r12
  unsigned int v6; // r14d
  struct TileCacheGenericEntry *v7; // rbx
  _DWORD *v8; // rbx
  struct TileCacheGenericEntry *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a2 + *((_QWORD *)this - 15)) & 1) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = (CTileCacheTickle *)((char *)this - 176);
    v6 = 0;
    v10 = 0LL;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v10);
    if ( BaseHeaderEntry >= 0 )
    {
      v7 = v10;
      memset((void *)(*((_QWORD *)this - 8) + *((unsigned int *)v10 + 134)), 0, *((unsigned int *)v10 + 135));
      CTileCache::_UpdateDataCRC(v5, a2);
      v8 = (_DWORD *)((char *)v7 + 568);
      do
      {
        *v8 &= 0xFFFC03E5;
        CTileCacheTickle::SetFreezeAutoTickle(this, a2, 0);
        CTileCacheTickle::SetNotificationID(this, a2, v6++, 0);
        ++v8;
      }
      while ( v6 < 4 );
      CTileCache::SetDirty(v5, a2);
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
