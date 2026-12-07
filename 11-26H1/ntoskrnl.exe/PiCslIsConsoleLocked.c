/*
 * XREFs of PiCslIsConsoleLocked
 * Callers:
 *     PipDmgEnforceEnumerationPolicy
 *     PipDmgReevaluateQueue
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     <none>
 */

char PiCslIsConsoleLocked()
{
  if ( !PipCslInitialized )
  {
    KeBugCheckEx(0xCAu, 0x10uLL, 0LL, 0LL, 0LL);
  }
  if ( PipCslConsoleLockState )
  {
    if ( PipCslConsoleLockState == 1 )
    {
      return 0;
    }
    if ( PipCslConsoleLockState != 2 )
    {
      __fastfail(5u);
    }
  }
  return 1;
}
