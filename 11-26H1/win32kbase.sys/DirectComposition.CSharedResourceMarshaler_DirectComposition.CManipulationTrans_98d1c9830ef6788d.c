/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::ReleaseAllReferences(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 36) = 0;
    DirectComposition::CLayoutSynchronizationInfo::Release(*(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 128));
    *(_QWORD *)(a1 + 128) = 0LL;
  }
}
