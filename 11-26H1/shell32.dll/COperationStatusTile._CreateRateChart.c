/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rsi
  volatile signed __int32 **v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  int Instance; // edi
  volatile signed __int32 *v16; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v6 = StrToID((__int64)L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent((__int64)a3, v6);
  v8 = element_cast<CChartView>(Descendent);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v16 = 0LL;
    v9 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>>::ensure_data(&v16);
    tip2::details::shared_data<0,0,1>::start((__int64)(*v9 + 2), v17);
    v10 = StrToID((__int64)L"eltRateChart_New");
    v11 = DirectUI::Element::FindDescendent((__int64)a3, v10);
    v12 = element_cast<CChartView>(v11);
    v13 = v12;
    if ( v8 )
    {
      if ( v12 )
      {
        DirectUI::Element::SetLayoutPos(v8, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v13, 4LL);
        v8 = v13;
        if ( v16 )
        {
          tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)(v16 + 2));
        }
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v16);
  }
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v8,
               *((_DWORD *)this + 36),
               *((HWND *)this + 10),
               (COperationStatusTileRateChart **)this + 22);
  if ( Instance >= 0 )
  {
    COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  }
  return (unsigned int)Instance;
}
