/*
 * XREFs of PciDeinitConsoleLock
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

__int64 PciDeinitConsoleLock()
{
  PciConsoleState = 0;
  if ( PciConsoleLockCallbackHandle )
  {
    ExUnregisterCallback(PciConsoleLockCallbackHandle);
    PciConsoleLockCallbackHandle = 0LL;
  }
  if ( PciConsoleLockCallbackObject )
  {
    ObfDereferenceObject(PciConsoleLockCallbackObject);
    PciConsoleLockCallbackObject = 0LL;
  }
  return 0LL;
}
