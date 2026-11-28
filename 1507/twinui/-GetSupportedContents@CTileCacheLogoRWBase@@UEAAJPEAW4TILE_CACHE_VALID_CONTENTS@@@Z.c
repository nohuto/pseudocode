/*
 * XREFs of ?GetSupportedContents@CTileCacheLogoRWBase@@UEAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180154AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetSupportedContents(
        CTileCacheLogoRWBase *this,
        enum TILE_CACHE_VALID_CONTENTS *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 112LL) + 16LL);
  return 0LL;
}
