/*
 * XREFs of TtmNotifySessionPowerRequestCreated
 * Callers:
 *     PopPowerRequestCreateUserModeRequest
 * Callees:
 *     TtmiLogSessionPowerRequestCreated
 *     TtmpInsertPowerRequestToSession
 */

void __fastcall TtmNotifySessionPowerRequestCreated(unsigned int a1, unsigned int a2, int a3, __int64 a4)
{
  ULONG v6; // [rsp+28h] [rbp-10h]

  TtmpInsertPowerRequestToSession(a1, a2, a3, a4, 0LL, v6);
  TtmiLogSessionPowerRequestCreated(a1, a2);
}
