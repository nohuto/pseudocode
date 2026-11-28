/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1801C8FA0
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1801C8BA0 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1800DAE38 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE3A8 (-start@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1801C90E8 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180206FD4 (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180221860 (-ensure_data@-$tip_test@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngi.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x180231E54 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803FCEF8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        unsigned int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rsi
  _QWORD *v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  __int64 v12; // rax
  DirectUI::Element *v13; // rdi
  int Instance; // edi
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v6 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v6);
  v8 = (DirectUI::Element *)element_cast<CChartView>(Descendent);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v16 = 0LL;
    v9 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>>::ensure_data(&v16);
    tip2::details::shared_data<0,0,1>::start(*v9 + 8LL, v17);
    v10 = StrToID(L"eltRateChart_New");
    v11 = DirectUI::Element::FindDescendent(a3, v10);
    v12 = element_cast<CChartView>(v11);
    v13 = (DirectUI::Element *)v12;
    if ( v8 )
    {
      if ( v12 )
      {
        DirectUI::Element::SetLayoutPos(v8, -3);
        DirectUI::Element::SetLayoutPos(v13, 4);
        v8 = v13;
        if ( v16 )
          tip2::details::shared_data<0,0,1>::complete_without_lock(v16 + 8);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v16);
  }
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v8,
               *((unsigned int *)this + 36),
               *((_QWORD *)this + 10),
               (char *)this + 176);
  if ( Instance >= 0 )
    COperationStatusTile::_RefreshRateChartIfNeeded(this);
  return (unsigned int)Instance;
}
