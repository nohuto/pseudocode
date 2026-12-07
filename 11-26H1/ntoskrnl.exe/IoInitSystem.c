/*
 * XREFs of IoInitSystem
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     ExFreePoolWithTag
 *     HeadlessKernelAddLogEntry
 *     IoInitSystemPreDrivers
 *     IopInitializeMdlCache
 *     IopInitializeSystemDrivers
 *     IopRegistryInitializeCallbacks
 *     PnpSerializeBoot
 *     VfNotifyVerifierOfEvent
 */

int __fastcall IoInitSystem(_QWORD *a1)
{
  int result; // eax
  int v2; // ebx

  result = IoInitSystemPreDrivers(a1);
  if ( result >= 0 )
  {
    WerLiveKernelInitSystem();
    if ( PnpBootDriverTracking )
    {
      ExFreePoolWithTag(PnpBootDriverTracking, 0);
      PnpBootDriverTracking = 0LL;
    }
    v2 = IopInitializeSystemDrivers();
    if ( v2 >= 0 )
    {
      if ( !PnpBootOptions )
      {
        PnpSerializeBoot();
      }
      if ( ViVerifierEnabled )
      {
        VfNotifyVerifierOfEvent(0);
      }
      IopRegistryInitializeCallbacks();
      IopInitializeMdlCache();
      return 0;
    }
    else
    {
      HeadlessKernelAddLogEntry(0xBu, 0LL);
      result = v2;
      LODWORD(IopInitFailCode) = 8;
    }
  }
  return result;
}
