/*
 * XREFs of ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?SetParent@CTopLevelWindow3D@@UEAAJPEAVCContainerVisual@@@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@IEAAXXZ
 */

__int64 __fastcall CVisual::SetParent(CVisual *this, struct CContainerVisual *a2)
{
  *((_QWORD *)this + 3) = a2;
  if ( !a2 )
  {
    *((_BYTE *)this + 36) &= ~4u;
  }
  if ( *((_DWORD *)this + 8) )
  {
    CVisual::PropagateDirtyChildren(this);
  }
  return 0LL;
}
