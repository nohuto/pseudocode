/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$00@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CVisualTargetMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,1>::ReleaseAllReferences(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 32) = 2;
    DirectComposition::CLayoutSynchronizationInfo::Release(*(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
}
