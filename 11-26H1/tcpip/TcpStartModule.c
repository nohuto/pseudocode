/*
 * XREFs of TcpStartModule @ 0x140163B60
 * Callers:
 *     <none>
 * Callees:
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x140164BBC (TcpInitializeFastopenKeyGeneration.c)
 */

__int64 TcpStartModule()
{
  int v0; // ebx

  dword_14022CDBA = 22020400;
  TcpInitializeFastopenKeyGeneration();
  v0 = RtlInvokeStartRoutines(&TcpStartStopRoutines, 24LL, &TcpStartedModules);
  if ( v0 >= 0 )
    TcpngStartedModules |= 1uLL;
  TcpReloadRegistryConfig();
  return (unsigned int)v0;
}
