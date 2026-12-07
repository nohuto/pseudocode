/*
 * XREFs of PpmParkReportForceParkChange
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     PpmEventCoreParkingForceParkedStateChange
 */

BOOLEAN __fastcall PpmParkReportForceParkChange(struct _KPRCB *a1)
{
  unsigned int Number; // ebp
  char v3; // di
  char v4; // si
  int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx

  Number = a1->Number;
  v3 = 0;
  if ( (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewForceParkingMask.Count, Number) )
  {
    v4 = 1;
    v5 = 3;
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewSoftParkingMask.Count, Number) )
    {
      v3 = 1;
      v5 = 2;
    }
    else
    {
      v5 = 1;
    }
  }
  KeTransitionProcessorParkState(a1, v5);
  v6 = a1->Number;
  if ( v4 )
  {
    KeInterlockedSetProcessorAffinityEx((__int64)&PpmParkForceParkingMask, v6);
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx((__int64)&PpmParkForceParkingMask, v6);
  }
  v7 = a1->Number;
  if ( v3 )
  {
    KeInterlockedSetProcessorAffinityEx((__int64)&PpmParkSoftParkingMask, v7);
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx((__int64)&PpmParkSoftParkingMask, v7);
  }
  a1->PowerState.SoftParked = v3;
  return PpmEventCoreParkingForceParkedStateChange((__int64)a1, v4);
}
