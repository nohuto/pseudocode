/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140051EF4
 * Callers:
 *     TerminateUmfdHost @ 0x140051E94 (TerminateUmfdHost.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A2BB4 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x1400A2CBC (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
