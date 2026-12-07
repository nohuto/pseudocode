/*
 * XREFs of ?ProcessSetSize@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETSIZE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CVisual::ProcessSetSize(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETSIZE *a3)
{
  float *v3; // rax
  float v5; // xmm6_4
  float v6; // xmm7_4
  struct CResourceTable *v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (float *)((char *)this + 136);
  v5 = *((float *)a3 + 3);
  v6 = *((float *)a3 + 2);
  if ( *((float *)this + 33) != v6 || *v3 != v5 )
  {
    *((float *)this + 33) = v6;
    *v3 = v5;
    CVisual::PropagateFlags((__int64)this, 5u);
    CVisual::OnOuterTransformChanged(this);
    v8 = (struct CResourceTable *)__PAIR64__(LODWORD(v5), LODWORD(v6));
    CPropertyChangeResource::NotifyVector2PropertyChanged((__int64)this, 0x1Du, (__int64 *)&v8);
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x1Du);
    }
  }
  return 0LL;
}
