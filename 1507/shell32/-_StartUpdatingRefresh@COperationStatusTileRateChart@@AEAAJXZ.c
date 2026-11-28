/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180342BC0
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ??$SetHandler@V_lambda_badb4fa829974f8aa9c754a6447c4be7_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_badb4fa829974f8aa9c754a6447c4be7_@@@Z @ 0x18032EDA4 (--$SetHandler@V_lambda_badb4fa829974f8aa9c754a6447c4be7_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180331354 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartUpdatingRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rax
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 516) == 1 )
  {
    v2 = 0;
  }
  else
  {
    v5 = this;
    v2 = DirectUI::SimpleTimer::SetHandler<_lambda_badb4fa829974f8aa9c754a6447c4be7_>(*((_QWORD *)this + 257), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 257);
    *((_DWORD *)this + 516) = 1;
    *(_DWORD *)(v3 + 16) = 1032268546;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 257),
      *(float *)(*((_QWORD *)this + 257) + 16LL));
  }
  return (unsigned int)v2;
}
