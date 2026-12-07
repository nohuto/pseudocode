/*
 * XREFs of ?IsWinstaLessSession@@YA_NXZ
 * Callers:
 *     VKFromVSC
 * Callees:
 *     ApiSetEditionGetProcessWindowStation
 */

bool __fastcall IsWinstaLessSession(__int64 a1)
{
  return ApiSetEditionGetProcessWindowStation(a1) == 0;
}
