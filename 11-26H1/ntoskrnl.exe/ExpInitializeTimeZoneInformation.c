/*
 * XREFs of ExpInitializeTimeZoneInformation
 * Callers:
 *     ExpRefreshTimeZoneInformation
 * Callees:
 *     ExpInitializeTimeChangeWorker
 */

__int64 __fastcall ExpInitializeTimeZoneInformation(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 result; // rax

  ExpInitializeTimeChangeWorker(a2 + 448, (KDEFERRED_ROUTINE *)ExpTimeZoneDpcRoutine, a1, a4, (__int64)a1);
  ExpInitializeTimeChangeWorker(a2 + 768, (KDEFERRED_ROUTINE *)ExpNextYearDpcRoutine, a1, v6, (__int64)a1);
  ExpInitializeTimeChangeWorker(a2 + 608, (KDEFERRED_ROUTINE *)ExpCenturyDpcRoutine, a1, v7, (__int64)a1);
  result = 1LL;
  *(_OWORD *)(a2 + 944) = 0LL;
  *(_OWORD *)(a2 + 968) = 0LL;
  *(_DWORD *)(a2 + 946) = 65537;
  *(_WORD *)(a2 + 956) = 1;
  *(_DWORD *)(a2 + 970) = 65537;
  *(_WORD *)(a2 + 980) = 1;
  return result;
}
