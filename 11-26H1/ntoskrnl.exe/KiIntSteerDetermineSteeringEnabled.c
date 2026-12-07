/*
 * XREFs of KiIntSteerDetermineSteeringEnabled
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     HviIsXboxNanovisorPresent
 *     KeQueryActiveProcessorCountEx
 *     KiIntSteerInitCheckCycleCounters
 */

char KiIntSteerDetermineSteeringEnabled()
{
  if ( (KiInterruptSteeringFlags & 1) == 0 )
  {
    if ( (KiInterruptSteeringFlags & 2) != 0 )
    {
      KiIntSteerInitCheckCycleCounters();
      return 1;
    }
    if ( (KiActiveGroups != 1 || KeQueryActiveProcessorCountEx(0) >= 2)
      && !(_BYTE)dword_140FC022C
      && !HviIsXboxNanovisorPresent() )
    {
      if ( HvlHypervisorConnected )
      {
        if ( (HvlpFlags & 2) == 0 || (HvlpRootFlags & 0x400) != 0 )
        {
          return 0;
        }
      }
      else if ( HviIsAnyHypervisorPresent() )
      {
        return 0;
      }
      KiIntSteerInitCheckCycleCounters();
      if ( KiIntSteerSlowestCyclesPerSec )
      {
        return 1;
      }
    }
  }
  return 0;
}
