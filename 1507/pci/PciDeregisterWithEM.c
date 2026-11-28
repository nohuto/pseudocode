/*
 * XREFs of PciDeregisterWithEM @ 0x1C0049CE8
 * Callers:
 *     PciDriverUnload @ 0x1C0049F60 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C004F070 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.DeferredContext )
    return EmProviderDeregister();
  return result;
}
