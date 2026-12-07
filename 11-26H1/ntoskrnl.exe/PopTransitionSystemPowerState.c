/*
 * XREFs of PopTransitionSystemPowerState
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopTransitionSystemPowerStateEx
 */

__int64 __fastcall PopTransitionSystemPowerState(int a1, int a2, int a3)
{
  int v7[3]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v8[340]; // [rsp+2Ch] [rbp-17Ch] BYREF

  memset_0(v8, 0, 0x14CuLL);
  v7[0] = a1;
  v7[1] = a2;
  v7[2] = a3;
  return PopTransitionSystemPowerStateEx(v7);
}
