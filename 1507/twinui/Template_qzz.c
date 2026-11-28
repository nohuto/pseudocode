/*
 * XREFs of Template_qzz @ 0x180214D18
 * Callers:
 *     _lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_::operator() @ 0x18020AE28 (_lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_--operator().c)
 *     _lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_::operator() @ 0x18020B34C (_lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_--operator().c)
 *     _lambda_fa5a032b2798396156df7c03045e9072_::operator() @ 0x18020BA54 (_lambda_fa5a032b2798396156df7c03045e9072_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A7D0 (-_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzz(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rcx
  int v7; // r8d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  _QWORD v14[3]; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  const wchar_t *v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+4Ch] [rbp-14h]
  int v20; // [rsp+80h] [rbp+20h] BYREF

  v20 = a3;
  v14[1] = 4LL;
  v5 = -1LL;
  v14[0] = &v20;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a4 )
    v11 = a4;
  v14[2] = v11;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v12 = a5 == 0LL;
  }
  if ( !v12 )
    v10 = a5;
  v18 = v7;
  v17 = v10;
  v19 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v14);
}
