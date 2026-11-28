/*
 * XREFs of PciDeregisterWithEM @ 0x140082CDC
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Reserved )
    return EmProviderDeregister();
  return result;
}
