/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCDistantLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 *     ?ReleaseAllReferences@CPositionedLightMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CDistantLightMarshaler,2>::ReleaseAllReferences(
        DirectComposition::CPositionedLightMarshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 36) = 0;
    DirectComposition::CLayoutSynchronizationInfo::Release(*((DirectComposition::CLayoutSynchronizationInfo **)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
  DirectComposition::CPositionedLightMarshaler::ReleaseAllReferences(this, a2);
}
