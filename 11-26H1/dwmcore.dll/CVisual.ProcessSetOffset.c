/*
 * XREFs of ?ProcessSetOffset@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOFFSET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector3@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::ProcessSetOffset(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETOFFSET *a3)
{
  float v3; // xmm8_4
  float v5; // xmm6_4
  float v6; // xmm7_4
  struct D2D_VECTOR_3F v8; // [rsp+20h] [rbp-58h] BYREF

  v3 = *((float *)a3 + 2);
  v5 = *((float *)a3 + 4);
  v6 = *((float *)a3 + 3);
  if ( *((float *)this + 28) != v3 || *((float *)this + 29) != v6 || *((float *)this + 30) != v5 )
  {
    *((float *)this + 28) = v3;
    *((float *)this + 29) = v6;
    *((float *)this + 30) = v5;
    CVisual::PropagateFlags((__int64)this, 5u);
    CVisual::OnOuterTransformChanged(this);
    v8.x = v3;
    v8.y = v6;
    v8.z = v5;
    CPropertyChangeResource::NotifyVector3PropertyChanged((__int64)this, 0x1Cu, &v8);
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x1Cu);
    }
  }
  return 0LL;
}
