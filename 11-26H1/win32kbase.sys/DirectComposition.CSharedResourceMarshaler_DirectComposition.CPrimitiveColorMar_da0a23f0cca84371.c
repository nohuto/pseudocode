/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCPrimitiveColorMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CPrimitiveColorMarshaler,2>::ReleaseAllReferences(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 36) = 0;
    DirectComposition::CLayoutSynchronizationInfo::Release(*(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
