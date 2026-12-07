/*
 * XREFs of __BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall _BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
  }
}
