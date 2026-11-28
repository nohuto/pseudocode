/*
 * XREFs of ?GetVersion@CTileCacheLogo@@UEAAIXZ @ 0x1801548B0
 * Callers:
 *     ?GetVersion@CTileCacheStartView@@WLA@EAAIXZ @ 0x1801548C0 (-GetVersion@CTileCacheStartView@@WLA@EAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogo::GetVersion(CTileCacheLogo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 14) + 4LL);
}
