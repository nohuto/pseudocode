/*
 * XREFs of GetGalleryPidl_0 @ 0x1803BAF50
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803BB788 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x1803BB924 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     _lambda_517a1062e721215f515cfc36043a6b0b_::operator() @ 0x1802054A0 (_lambda_517a1062e721215f515cfc36043a6b0b_--operator().c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl_0()
{
  if ( dword_18072BCA0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072BCA0);
    if ( dword_18072BCA0 == -1 )
    {
      lambda_517a1062e721215f515cfc36043a6b0b_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1);
      Init_thread_footer(&dword_18072BCA0);
    }
  }
  return qword_18072BCA8;
}
