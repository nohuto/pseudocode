/*
 * XREFs of TcpStopCallbackModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR TcpStopCallbackModule()
{
  LONG_PTR result; // rax

  if ( TcpTimerStarvationCallbackObject )
  {
    result = ObfDereferenceObject(TcpTimerStarvationCallbackObject);
  }
  if ( TcpCcbObject )
  {
    result = ObfDereferenceObject(TcpCcbObject);
  }
  TcpStartedModules &= ~0x400000uLL;
  return result;
}
