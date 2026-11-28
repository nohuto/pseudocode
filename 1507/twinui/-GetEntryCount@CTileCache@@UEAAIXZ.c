/*
 * XREFs of ?GetEntryCount@CTileCache@@UEAAIXZ @ 0x1801547E0
 * Callers:
 *     ?GetEntryCount@CTileCacheLogo@@WLA@EAAIXZ @ 0x1801547F0 (-GetEntryCount@CTileCacheLogo@@WLA@EAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::GetEntryCount(CTileCache *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 14) + 20LL);
}
