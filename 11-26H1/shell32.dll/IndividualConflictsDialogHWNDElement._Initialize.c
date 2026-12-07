/*
 * XREFs of ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?Release@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_Initialize(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // r10
  volatile signed __int32 *v12; // r10
  volatile signed __int32 **v13; // rax
  __int64 result; // rax
  __int64 v15; // rdi
  _OWORD v16[3]; // [rsp+30h] [rbp-38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
  {
    v11 = *(_QWORD *)(a1 + 736);
    if ( v11 && tip2::details::shared_data<0,0,1>::has_ever_started(v11 + 8) )
    {
      *(_QWORD *)(a1 + 736) = 0LL;
      tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::Release(v12);
    }
    v13 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data((volatile signed __int32 **)(a1 + 736));
    tip2::details::shared_data<0,0,0>::start((__int64)(*v13 + 2), v16);
  }
  *(_DWORD *)(a1 + 528) = a2;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 448), a3);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 456), a4);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 464), a5);
  *(_QWORD *)(a1 + 488) = a7;
  *(_BYTE *)(a1 + 516) = 1;
  result = *(unsigned int *)(a1 + 272);
  if ( (_DWORD)result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(
               (__int64)&g_resmgrIndividualConflictsDialogDUI,
               *(_DWORD *)(a1 + 276),
               *(_BYTE *)(a1 + 280) & 2);
    *(_DWORD *)(a1 + 272) = result;
  }
  if ( (int)result >= 0 )
  {
    result = *(unsigned int *)(a1 + 256);
    if ( (_DWORD)result == -2147024875 )
    {
      result = CSafeElementProxy::CreateInstance(a1, a1 + 264);
      *(_DWORD *)(a1 + 256) = result;
    }
    if ( (int)result >= 0 )
    {
      InitializeNoAssocIconValue((struct DirectUI::Value **)(a1 + 520));
      v15 = *(_QWORD *)(a1 + 264);
      result = IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 0, a6, a5, v15);
      if ( (int)result >= 0 )
      {
        return IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 1u, a6, a5, v15);
      }
    }
  }
  return result;
}
