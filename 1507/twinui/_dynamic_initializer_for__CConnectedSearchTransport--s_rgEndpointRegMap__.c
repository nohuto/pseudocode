/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180001E50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18005E318 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072AEE8, 0LL);
  qword_18072AFA0 = 0LL;
  qword_18072AF88 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_18072AF90 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072AFA8 = (__int64)L"InstrumentationGPingUrl";
  qword_18072AF98 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072AFB0, 1LL);
  qword_18072B068 = 0LL;
  qword_18072B050 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_18072B058 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B070 = (__int64)L"InstrumentationPerfUrl";
  qword_18072B060 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B078, 2LL);
  qword_18072B130 = 0LL;
  qword_18072B118 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_18072B120 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B138 = (__int64)L"AuthenticationUrl";
  qword_18072B128 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B140, 3LL);
  qword_18072B1F8 = 0LL;
  qword_18072B1E0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_18072B1E8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B200 = (__int64)L"TemplateUrlSigned";
  qword_18072B1F0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B208, 4LL);
  qword_18072B2C0 = 0LL;
  qword_18072B2A8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_18072B2B0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B2C8 = (__int64)L"TemplateUrlUnsigned";
  qword_18072B2B8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B2D0, 5LL);
  qword_18072B388 = 0LL;
  qword_18072B370 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_18072B378 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B390 = (__int64)L"ClearHistoryUrl";
  qword_18072B380 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B398, 6LL);
  qword_18072B450 = 0LL;
  qword_18072B438 = (__int64)L"https://www.windowssearch.com/settings";
  qword_18072B440 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18072B458 = (__int64)L"SettingsUrl";
  qword_18072B448 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18072B460, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
