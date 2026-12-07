/*
 * XREFs of NtUserUpdatePerUserSystemParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     xxxUpdatePerUserSystemParameters
 */

__int64 __fastcall NtUserUpdatePerUserSystemParameters(unsigned int a1)
{
  __int64 v2; // rbx
  __int64 updated; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-28h] BYREF

  v7[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 32LL, 0LL, (__int64)&v8, (__int64)v7);
  v2 = v8;
  EnterCrit(0LL, 0LL);
  updated = (int)xxxUpdatePerUserSystemParameters(a1, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  if ( v7[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v8);
  }
  return updated;
}
