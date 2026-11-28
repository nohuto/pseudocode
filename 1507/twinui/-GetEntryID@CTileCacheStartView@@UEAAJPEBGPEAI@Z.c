/*
 * XREFs of ?GetEntryID@CTileCacheStartView@@UEAAJPEBGPEAI@Z @ 0x18031A240
 * Callers:
 *     ?GetEntryID@CTileCacheStartView@@WLA@EAAJPEBGPEAI@Z @ 0x180154810 (-GetEntryID@CTileCacheStartView@@WLA@EAAJPEBGPEAI@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?GetEntryID@CTileCache@@UEAAJPEBGPEAI@Z @ 0x1801BA0C0 (-GetEntryID@CTileCache@@UEAAJPEBGPEAI@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetEntryID(
        CTileCacheStartView *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int EntryID; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &StartView_Cache_GetEntryID_Start, a2);
  EntryID = CTileCache::GetEntryID(this, a2, a3);
  v8 = EntryID;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v7, &StartView_Cache_GetEntryID_Stop, a2, *a3, EntryID);
  return v8;
}
