/*
 * XREFs of IsCloudDomainJoined
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsDomainJoined
 */

bool IsCloudDomainJoined()
{
  int IsDeviceJoined; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( IsDomainJoined() )
  {
    return 0;
  }
  IsDeviceJoined = DsrIsDeviceJoined((__int64)&v3, 0LL);
  if ( IsDeviceJoined < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      81LL,
      (__int64)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (const char *)(unsigned int)IsDeviceJoined);
    return 0;
  }
  return v3 != 0;
}
