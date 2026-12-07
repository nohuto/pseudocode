/*
 * XREFs of GetGalleryPidl
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl()
{
  if ( dword_1804E13A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E13A0);
    if ( dword_1804E13A0 == -1 )
    {
      lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_1804E13A0);
    }
  }
  return qword_1804E13A8;
}
