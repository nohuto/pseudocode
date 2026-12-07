/*
 * XREFs of GetHomePidl
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_94d2894f391c6549ec58768da3bd5709_::operator()
 *     atexit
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
