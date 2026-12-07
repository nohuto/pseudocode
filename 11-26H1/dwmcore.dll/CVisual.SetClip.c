/*
 * XREFs of ?SetClip@CVisual@@QEAAXPEAVCGeometry@@@Z
 * Callers:
 *     ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 * Callees:
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetClip(struct CResource **this, struct CGeometry *a2)
{
  char v4; // si

  if ( a2 != this[30] )
  {
    v4 = 0;
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(struct CGeometry *))(*(_QWORD *)a2 + 208LL))(a2);
    }
    CResource::RegisterNotifier((CResource *)this, a2);
    CResource::UnRegisterNotifierInternal((CResource *)this, this[30]);
    this[30] = a2;
    if ( !v4 )
    {
      CVisual::PropagateFlags((__int64)this, 5u);
      CVisual::OnTransformChanged((CVisual *)this);
      CVisual::OnClipChanged((CVisual *)this);
    }
  }
}
