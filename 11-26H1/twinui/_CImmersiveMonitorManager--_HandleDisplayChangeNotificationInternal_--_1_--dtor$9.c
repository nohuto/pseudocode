/*
 * XREFs of _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$9 @ 0x1803BE915
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18006C690 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)(a2 + 48));
  }
}
