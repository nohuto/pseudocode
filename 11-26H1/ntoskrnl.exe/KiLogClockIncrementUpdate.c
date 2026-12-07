/*
 * XREFs of KiLogClockIncrementUpdate
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     KiRestoreClockTickRate
 * Callees:
 *     KeQueryPerformanceCounter
 */

char __fastcall KiLogClockIncrementUpdate(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 v6; // rbx
  char result; // al

  v6 = 32LL * *(unsigned int *)(a1 + 38608);
  *(_DWORD *)(a1 + 38608) = ((unsigned __int8)*(_DWORD *)(a1 + 38608) + 1) & 0xF;
  *(_DWORD *)(v6 + a1 + 39256) = a4;
  *(_DWORD *)(v6 + a1 + 39260) = a3;
  *(_QWORD *)(v6 + a1 + 39264) = a2;
  *(LARGE_INTEGER *)(v6 + a1 + 39272) = KeQueryPerformanceCounter(0LL);
  result = a5;
  *(_BYTE *)(v6 + a1 + 39280) = a5;
  return result;
}
