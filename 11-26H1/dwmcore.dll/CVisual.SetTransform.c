/*
 * XREFs of ?SetTransform@CVisual@@QEAAXPEAVCTransform3D@@@Z
 * Callers:
 *     ?ProcessSetTransform@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORM@@@Z
 * Callees:
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVisual::SetTransform(struct CResource **this, struct CTransform3D *a2)
{
  if ( a2 != this[29] )
  {
    CResource::RegisterNotifier((CResource *)this, a2);
    CResource::UnRegisterNotifierInternal((CResource *)this, this[29]);
    this[29] = a2;
    CVisual::PropagateFlags((__int64)this, 5u);
    CVisual::OnOuterTransformChanged((CVisual *)this);
  }
}
