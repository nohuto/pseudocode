/*
 * XREFs of GetGalleryPidl @ 0x18023F370
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     _lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator() @ 0x180332390 (_lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl()
{
  if ( dword_18072B518 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072B518);
    if ( dword_18072B518 == -1 )
    {
      lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0);
      Init_thread_footer(&dword_18072B518);
    }
  }
  return qword_18072B520;
}
