/*
 * XREFs of ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180342B4C
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180331758 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ??$SetHandler@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@Z @ 0x18032ED40 (--$SetHandler@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180331354 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartIndeterminateRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rax
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 516) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v5 = this;
    v2 = DirectUI::SimpleTimer::SetHandler<_lambda_073cb6122fb3ed52e1a4dc290f5d7509_>(*((_QWORD *)this + 257), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 257);
    *((_DWORD *)this + 516) = 2;
    *(_DWORD *)(v3 + 16) = 1018444121;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 257),
      *(float *)(*((_QWORD *)this + 257) + 16LL));
  }
  return (unsigned int)v2;
}
