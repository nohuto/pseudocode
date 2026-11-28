/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutCollapseHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805CA310
 * Callers:
 *     ??$MakeAndInitialize@VCPathCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCPathCollapseHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805C2734 (--$MakeAndInitialize@VCPathCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCGroupsLayoutCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCGroupsLayoutCollapseHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805C37E4 (--$MakeAndInitialize@VCGroupsLayoutCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutCollapseHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutCollapseHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutCollapseHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
