/*
 * XREFs of ?InitTimerPowerSaving@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

void __fastcall InitTimerPowerSaving(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveElapse", 43200000LL, UserSessionState + 63812);
  v7 = W32GetUserSessionState(v5, v4, v6);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveCoalescing", 43200000LL, v7 + 63816);
}
