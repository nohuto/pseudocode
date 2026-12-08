/*
 * XREFs of ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CAccent::SetClipRegion(CBaseObject **this, struct CBaseGeometryProxy *a2)
{
  int *v4; // rax
  CBaseObject *v5; // rcx
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != this[35] )
  {
    v4 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v6);
    CVisual::SetDirtyFlags((CVisual *)this, *v4);
    v5 = this[35];
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    this[35] = a2;
    if ( a2 )
    {
      CBaseObject::AddRef(a2);
    }
  }
}
