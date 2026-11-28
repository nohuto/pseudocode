/*
 * XREFs of LocalBaseRegQueryValue @ 0x1800C37DC
 * Callers:
 *     RegQueryValueExA @ 0x180035530 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalBaseRegQueryValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return BaseRegQueryValueInternal(a1, a2, a3, a4, a5, a6);
}
