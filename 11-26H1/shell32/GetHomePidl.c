/*
 * XREFs of GetHomePidl @ 0x1802217B8
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     _lambda_94d2894f391c6549ec58768da3bd5709_::operator() @ 0x1803B0410 (_lambda_94d2894f391c6549ec58768da3bd5709_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetHomePidl()
{
  if ( dword_18072BC80 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072BC80);
    if ( dword_18072BC80 == -1 )
    {
      lambda_94d2894f391c6549ec58768da3bd5709_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0);
      Init_thread_footer(&dword_18072BC80);
    }
  }
  return qword_18072BC88;
}
