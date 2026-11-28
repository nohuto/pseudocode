/*
 * XREFs of TcpConfigureCubicFromReg @ 0x140123C24
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x140123CB4 (TcpCheckCubicHystartUshortParam.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartRounds", &ConservativeSlowStartRounds, 5LL);
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartGrowthDivisor", &ConservativeSlowStartGrowthDivisor, 4LL);
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  return TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
}
