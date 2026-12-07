/*
 * XREFs of TcpUninitializeFastopenKeyGeneration
 * Callers:
 *     TcpStopModule
 *     TcpStopTcbModule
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
