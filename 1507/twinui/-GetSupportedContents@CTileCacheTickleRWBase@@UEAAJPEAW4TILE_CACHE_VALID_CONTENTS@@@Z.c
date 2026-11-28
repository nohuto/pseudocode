/*
 * XREFs of ?GetSupportedContents@CTileCacheTickleRWBase@@UEAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180154AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::GetSupportedContents(
        CTileCacheTickleRWBase *this,
        enum TILE_CACHE_VALID_CONTENTS *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 112LL) + 16LL);
  return 0LL;
}
