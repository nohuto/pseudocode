/*
 * XREFs of ?SetEffect@CVisual@@IEAAXPEAVCEffect@@@Z
 * Callers:
 *     ?ProcessSetEffect@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETEFFECT@@@Z
 * Callees:
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?SetEffectInternal@CVisual@@QEAAXPEAVCEffect@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVisual::SetEffect(CVisual *this, struct CEffect *a2)
{
  struct CResource *EffectInternal; // rbp
  struct CTransform3D *Transform3DEffectNoRef; // rbx
  bool v6; // bl

  EffectInternal = CVisual::GetEffectInternal(this);
  if ( a2 != EffectInternal )
  {
    Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef(this);
    CResource::RegisterNotifier(this, a2);
    CResource::UnRegisterNotifierInternal(this, EffectInternal);
    CVisual::SetEffectInternal(this, a2);
    v6 = Transform3DEffectNoRef != 0LL;
    if ( CVisual::GetTransform3DEffectNoRef(this) )
    {
      v6 = 1;
    }
    CVisual::PropagateFlags((__int64)this, 5u);
    if ( v6 )
    {
      CVisual::OnInnerTransformChanged(this);
    }
  }
}
