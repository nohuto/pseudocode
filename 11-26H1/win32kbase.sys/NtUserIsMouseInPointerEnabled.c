/*
 * XREFs of NtUserIsMouseInPointerEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserIsMouseInPointerEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  v3 = (*(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 808LL) >> 2) & 1;
  UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  return v3;
}
