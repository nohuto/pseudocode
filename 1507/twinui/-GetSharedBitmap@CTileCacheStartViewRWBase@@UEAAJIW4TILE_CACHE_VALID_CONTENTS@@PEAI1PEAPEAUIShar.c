/*
 * XREFs of ?GetSharedBitmap@CTileCacheStartViewRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x180322A80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetSharedBitmap(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 200LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4);
}
