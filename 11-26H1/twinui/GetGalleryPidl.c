/*
 * XREFs of GetGalleryPidl @ 0x1802BCD2C
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BEA6C (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     atexit @ 0x180106418 (atexit.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     _lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator() @ 0x1802BB8F4 (_lambda_e5bc44c5852d961d54cb8d2c7ed93b30_--operator().c)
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
