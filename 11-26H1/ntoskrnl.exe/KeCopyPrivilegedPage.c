/*
 * XREFs of KeCopyPrivilegedPage
 * Callers:
 *     MiTradeBootImagePage
 * Callees:
 *     VslCopyProtectedPage
 */

__int64 __fastcall KeCopyPrivilegedPage(__int64 a1, __int128 *a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  return VslCopyProtectedPage(a3, a4, a1, a2, a5, a6 & 1);
}
