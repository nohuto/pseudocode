/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCMatrixTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransformMarshaler,2>::ReleaseAllReferences(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 36) = 0;
    DirectComposition::CLayoutSynchronizationInfo::Release(*(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
