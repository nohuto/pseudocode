/*
 * XREFs of MiSetSystemCacheReverseMap
 * Callers:
 *     MiExpandSystemCache
 *     MiObtainSystemCacheView
 *     MiReleaseSystemCacheView
 *     MiReturnSystemCacheRegionsToKva
 * Callees:
 *     MiSetPageTablePfnBuddy
 */

__int64 __fastcall MiSetSystemCacheReverseMap(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)(48 * ((*(_QWORD *)(((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL);
  *v3 = 0LL;
  return MiSetPageTablePfnBuddy((__int64)v3, a3, 16);
}
