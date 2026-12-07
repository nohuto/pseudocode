/*
 * XREFs of ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z
 * Callers:
 *     ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void std::call_once<_lambda_8d34597b8e7fa8f80deeb729e346dfc1_,>()
{
  _QWORD v0[2]; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(&MaliciousTextScanning::details::g_amsiLoadOnceFlag, 0, &fPending, 0LL) )
  {
    __fastfail(5u);
  }
  if ( fPending )
  {
    v0[0] = &MaliciousTextScanning::details::g_amsiLoadOnceFlag;
    _lambda_8d34597b8e7fa8f80deeb729e346dfc1_::operator()();
    v0[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v0);
  }
}
