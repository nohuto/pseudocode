/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__ @ 0x1805DAA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__()
{
  ITEMIDLIST *v0; // rcx

  v0 = (ITEMIDLIST *)qword_18072B4E0;
  qword_18072B4E0 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
