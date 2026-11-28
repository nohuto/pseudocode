/*
 * XREFs of IsCloudDomainJoined @ 0x1400332D4
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     IsDomainJoined @ 0x140033334 (IsDomainJoined.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool IsCloudDomainJoined()
{
  int IsDeviceJoined; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( (unsigned __int8)IsDomainJoined() )
    return 0;
  IsDeviceJoined = DsrIsDeviceJoined(&v4, 0LL);
  if ( IsDeviceJoined < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (const char *)(unsigned int)IsDeviceJoined,
      v2);
    return 0;
  }
  return v4 != 0;
}
