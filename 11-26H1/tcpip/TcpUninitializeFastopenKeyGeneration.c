/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x140150720
 * Callers:
 *     TcpStopTcbModule @ 0x1401505A0 (TcpStopTcbModule.c)
 *     TcpStopModule @ 0x140163C50 (TcpStopModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpUninitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax

  if ( hKey )
  {
    result = BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( hObject )
  {
    result = BCryptCloseAlgorithmProvider(hObject, 0);
    hObject = 0LL;
  }
  if ( phAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  return result;
}
