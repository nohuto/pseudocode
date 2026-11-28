/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutDisplacementHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805C3AB0
 * Callers:
 *     ??$Make@VCEmptyCellDisplacementHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEmptyCellDisplacementHandler@@@12@XZ @ 0x1805C23A8 (--$Make@VCEmptyCellDisplacementHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCEmptyCellDisplac.c)
 *     ??$MakeAndInitialize@VCCompoundDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCompoundDisplacementHandler@@@Z @ 0x1805C25BC (--$MakeAndInitialize@VCCompoundDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCompou.c)
 *     ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCExpandDisplacementHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805C2658 (--$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VCPushDownDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPushDownDisplacementHandler@@@Z @ 0x1805C27E0 (--$MakeAndInitialize@VCPushDownDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPushDo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseDisplacementHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805C3A44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeClassFlags@$01.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
