/*
 * XREFs of ?SetDirty@CTileCache@@IEAAXI@Z @ 0x1801BA144
 * Callers:
 *     ?GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z @ 0x1800FF3D0 (-GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z.c)
 *     ?GetEntryID@CTileCache@@UEAAJPEBGPEAI@Z @ 0x1801BA0C0 (-GetEntryID@CTileCache@@UEAAJPEBGPEAI@Z.c)
 *     ?PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z @ 0x18031C890 (-PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z.c)
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileCache::SetDirty(CTileCache *this, unsigned int a2)
{
  if ( *((_BYTE *)this + 168) )
  {
    if ( a2 < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
      *(_BYTE *)(*((_QWORD *)this + 7) + a2) |= 4u;
  }
}
