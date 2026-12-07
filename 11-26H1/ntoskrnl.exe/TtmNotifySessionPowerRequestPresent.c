/*
 * XREFs of TtmNotifySessionPowerRequestPresent
 * Callers:
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyUserSessionAttributed
 * Callees:
 *     TtmiLogSessionPowerRequestAcknowledged
 *     TtmpInsertPowerRequestToSession
 *     TtmpUpdatePowerRequestAttribute
 */

void __fastcall TtmNotifySessionPowerRequestPresent(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  char updated; // al
  ULONG v12; // [rsp+28h] [rbp-50h]

  if ( a7 )
  {
    updated = TtmpUpdatePowerRequestAttribute(a1, a2, a3, a4, a5);
  }
  else
  {
    updated = TtmpInsertPowerRequestToSession(a1, a2, a3, a4, a5, v12);
  }
  TtmiLogSessionPowerRequestAcknowledged(a1, a2, a3, a4, a5, v12, a7, updated);
}
