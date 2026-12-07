/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCCaptureControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 *     ?ReleaseAllReferences@CCaptureControllerMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::ReleaseAllReferences(
        DirectComposition::CCaptureControllerMarshaler *this,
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
  DirectComposition::CCaptureControllerMarshaler::ReleaseAllReferences(this, a2);
}
