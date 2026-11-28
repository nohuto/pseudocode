/*
 * XREFs of ?GetEntryID@CTileCache@@UEAAJPEBGPEAI@Z @ 0x1801BA0C0
 * Callers:
 *     ?GetEntryID@CTileCacheStartView@@UEAAJPEBGPEAI@Z @ 0x18031A240 (-GetEntryID@CTileCacheStartView@@UEAAJPEBGPEAI@Z.c)
 *     ?GetEntryID@CTileCacheTickle@@UEAAJPEBGPEAI@Z @ 0x18031A2C0 (-GetEntryID@CTileCacheTickle@@UEAAJPEBGPEAI@Z.c)
 *     ?GetEntryID@CTileCacheTickleRWBase@@UEAAJPEBGPEAI@Z @ 0x1803221D0 (-GetEntryID@CTileCacheTickleRWBase@@UEAAJPEBGPEAI@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAI@Z @ 0x1800FCE3C (-GetItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompa.c)
 *     ?SetDirty@CTileCache@@IEAAXI@Z @ 0x1801BA144 (-SetDirty@CTileCache@@IEAAXI@Z.c)
 */

__int64 __fastcall CTileCache::GetEntryID(CTileCache *this, const unsigned __int16 *a2, unsigned int *a3)
{
  int Item; // r8d
  const unsigned __int16 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = -1;
  Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 24,
           (__int64)&v7,
           a3);
  if ( Item >= 0 )
    CTileCache::SetDirty(this, *a3);
  return (unsigned int)Item;
}
