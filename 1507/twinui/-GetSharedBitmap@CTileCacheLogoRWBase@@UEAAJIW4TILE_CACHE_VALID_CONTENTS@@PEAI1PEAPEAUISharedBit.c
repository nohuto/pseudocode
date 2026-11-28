/*
 * XREFs of ?GetSharedBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x180322A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetSharedBitmap(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        struct TileCacheGenericEntry *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  return CTileCacheLogo::GetSharedBitmap(*(_QWORD *)(a1 + 8) + 176LL, a2, a3, a4, a5, a6, a7);
}
