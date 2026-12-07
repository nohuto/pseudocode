/*
 * XREFs of _CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO
 * Callers:
 *     ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO(__int64 a1)
{
  __int64 i; // rdi

  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a1);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 8));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 16));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 24));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 32));
  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 64); i = (unsigned int)(i + 1) )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(*(_QWORD *)(a1 + 48) + 8 * i));
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 48));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 40));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 56));
}
