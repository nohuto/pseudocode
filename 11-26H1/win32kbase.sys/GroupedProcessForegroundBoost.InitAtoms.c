/*
 * XREFs of ?InitAtoms@GroupedProcessForegroundBoost@@YA_NXZ
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     UserAddAtomEx
 */

bool __fastcall GroupedProcessForegroundBoost::InitAtoms(GroupedProcessForegroundBoost *this)
{
  __int16 v1; // bx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v1 = UserAddAtomEx((__int64)L"AdditionalFGBoostProp", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v3, v2) + 43424) = v1;
  return *(_WORD *)(W32GetUserSessionState(v5, v4) + 43424) != 0;
}
