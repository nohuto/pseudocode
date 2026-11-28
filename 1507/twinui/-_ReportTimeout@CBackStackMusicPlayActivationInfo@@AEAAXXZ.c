/*
 * XREFs of ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FD040
 * Callers:
 *     _lambda_3c92a2b91765e64a63d0f0a03506db64_::_helper_func_cdecl_ @ 0x1801F91D0 (_lambda_3c92a2b91765e64a63d0f0a03506db64_--_helper_func_cdecl_.c)
 * Callees:
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_ReportTimeout(CBackStackMusicPlayActivationInfo *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 37LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
  }
  CBackStackMusicPlayActivationInfo::_CompleteFlow(this);
}
