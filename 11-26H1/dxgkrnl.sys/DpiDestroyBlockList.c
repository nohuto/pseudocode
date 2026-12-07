/*
 * XREFs of DpiDestroyBlockList
 * Callers:
 *     DpiFdoStopAdapter
 *     DpiInitializeBlockList
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DpiDestroyBlockList(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 5864);
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    *(_QWORD *)(a1 + 5864) = 0LL;
  }
  v3 = *(void **)(a1 + 5880);
  if ( v3 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
    *(_QWORD *)(a1 + 5880) = 0LL;
  }
}
