/*
 * XREFs of ?evaluate@test_data_basic@tip2@@IEAAXXZ @ 0x1801D3454
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXXZ @ 0x1802305A0 (-evaluate@-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vt.c)
 * Callees:
 *     <none>
 */

void __fastcall tip2::test_data_basic::evaluate(tip2::test_data_basic *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 152LL) )
  {
    if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
    {
      *(_BYTE *)(v1 + 152) = 1;
      *(_WORD *)(v1 + 154) = 0x8000;
    }
    else
    {
      *(_BYTE *)(v1 + 152) = 3;
      *(_WORD *)(v1 + 154) = 16385;
    }
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
