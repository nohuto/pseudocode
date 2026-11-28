/*
 * XREFs of _TabletModeController::HandleSwitchModeTelemetry_::_1_::dtor$17 @ 0x1803BD821
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18006C690 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~8u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)(a2 + 64));
  }
}
