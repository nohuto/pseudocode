/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0 @ 0x1805DAB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0()
{
  void *v0; // rcx

  v0 = qword_18072B520;
  qword_18072B520 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
