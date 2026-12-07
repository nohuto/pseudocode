/*
 * XREFs of HeadlessKernelAddLogEntry
 * Callers:
 *     IoInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializeBootDrivers
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     IopMountBootLayerCallout
 *     PipInitializeCoreDriversByGroup
 *     PnpBootDeviceWait
 * Callees:
 *     HdlspKernelAddLogEntry
 */

PKSPIN_LOCK __fastcall HeadlessKernelAddLogEntry(unsigned int a1, unsigned __int16 *a2)
{
  PKSPIN_LOCK result; // rax

  result = HeadlessGlobals;
  if ( HeadlessGlobals )
  {
    if ( HeadlessGlobals[1] )
    {
      return (PKSPIN_LOCK)HdlspKernelAddLogEntry(a1, a2);
    }
  }
  return result;
}
