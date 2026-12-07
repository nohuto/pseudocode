/*
 * XREFs of ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 * Callers:
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CVisual::SetPixelSnappingEnabled(CVisual *this, char a2)
{
  if ( ((*((_BYTE *)this + 101) & 0x20) != 0) != a2 )
  {
    *((_BYTE *)this + 101) = (32 * a2) | *((_BYTE *)this + 101) & 0xDF;
    CVisual::OnInnerTransformChanged(this);
    CVisual::PropagateFlags((__int64)this, 5u);
  }
}
