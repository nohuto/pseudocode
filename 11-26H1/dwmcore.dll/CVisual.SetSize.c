/*
 * XREFs of ?SetSize@CVisual@@QEAAXMM@Z
 * Callers:
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CVisual::SetSize(CVisual *this, float a2, float a3)
{
  float *v3; // rax
  unsigned __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v3 = (float *)((char *)this + 136);
  if ( *((float *)this + 33) != a2 || *v3 != a3 )
  {
    *((float *)this + 33) = a2;
    *v3 = a3;
    CVisual::PropagateFlags((__int64)this, 5u);
    CVisual::OnOuterTransformChanged(this);
    v5 = __PAIR64__(LODWORD(a3), LODWORD(a2));
    CPropertyChangeResource::NotifyVector2PropertyChanged((__int64)this, 0x1Du, (__int64 *)&v5);
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x1Du);
    }
  }
}
