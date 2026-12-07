/*
 * XREFs of ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 * Callers:
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_55ba45826ae80f45def6e976b80eef69_::operator()
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::operator()
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 *     _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 *     _lambda_983f23733aca17b24221a9b5c7684485_::operator()
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_ad4061d7950439cdef589e0141919a69_::operator()
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::operator()
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::operator()
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed(void)
{
  const struct _tlgProvider_t *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( tlgKeywordOn((__int64)v0, 0x400000000000LL) )
    {
      v3 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v1,
        byte_1808527E4,
        0LL,
        v2,
        (__int64)&v3);
    }
  }
}
