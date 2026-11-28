/*
 * XREFs of GetHomePidl_0 @ 0x1803BAFC0
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803BB788 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x1803BB924 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     _lambda_942e9a3388422312259443763a93ac4b_::operator() @ 0x180278E34 (_lambda_942e9a3388422312259443763a93ac4b_--operator().c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetHomePidl_0()
{
  if ( dword_18072BCB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072BCB0);
    if ( dword_18072BCB0 == -1 )
    {
      lambda_942e9a3388422312259443763a93ac4b_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_18072BCB0);
    }
  }
  return qword_18072BCB8;
}
