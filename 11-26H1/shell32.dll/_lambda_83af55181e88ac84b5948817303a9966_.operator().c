/*
 * XREFs of ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ
 * Callees:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool _lambda_83af55181e88ac84b5948817303a9966_::operator()()
{
  PSID *v0; // rbx
  bool v1; // bl
  PSID *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = 1;
  if ( (int)wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v3, -4LL) >= 0 )
  {
    v0 = v3;
    if ( !IsWellKnownSid(*v3, WinLocalServiceSid)
      && !IsWellKnownSid(*v0, WinNetworkServiceSid)
      && !IsWellKnownSid(*v0, WinLocalSystemSid) )
    {
      v1 = 0;
    }
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v3, 0LL);
  return v1;
}
