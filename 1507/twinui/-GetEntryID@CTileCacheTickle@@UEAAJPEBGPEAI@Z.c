/*
 * XREFs of ?GetEntryID@CTileCacheTickle@@UEAAJPEBGPEAI@Z @ 0x18031A2C0
 * Callers:
 *     ?GetEntryID@CTileCacheTickle@@WLA@EAAJPEBGPEAI@Z @ 0x180154820 (-GetEntryID@CTileCacheTickle@@WLA@EAAJPEBGPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileCacheTickle::GetEntryID(CTileCacheTickle *this, const unsigned __int16 *a2, unsigned int *a3)
{
  return CTileCache::GetEntryID(this, a2, a3);
}
