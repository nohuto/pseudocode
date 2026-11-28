/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C020D674
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C0175C74 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C020D27C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C020D548 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C020D5B8 (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

bool __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // r8

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
