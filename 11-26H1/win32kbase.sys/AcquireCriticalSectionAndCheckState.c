/*
 * XREFs of AcquireCriticalSectionAndCheckState
 * Callers:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall AcquireCriticalSectionAndCheckState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  result = UserSessionSwitchEnterCrit(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    result = UserRemoteConnectedSessionUsingXddm(v5, v4, v6);
    if ( (_DWORD)result )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
      return 3223193056LL;
    }
  }
  return result;
}
