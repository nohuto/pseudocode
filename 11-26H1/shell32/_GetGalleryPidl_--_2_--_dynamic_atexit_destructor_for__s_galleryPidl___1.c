/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1 @ 0x1805DABB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1()
{
  void *v0; // rcx

  v0 = qword_18072BCA8;
  qword_18072BCA8 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
