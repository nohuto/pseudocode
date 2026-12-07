/*
 * XREFs of PopDirectedDripsEngage
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsQueryEnabledMitigations
 *     PopFxClearDirectedDripsCandidateDeviceList
 */

void __fastcall PopDirectedDripsEngage(__int64 a1, char a2)
{
  if ( a2 )
  {
    _InterlockedOr(&PopDirectedDripsState, 0xA00u);
    PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140F13F38, 1u);
  }
  else
  {
    PopFxClearDirectedDripsCandidateDeviceList();
    dword_140F14130 = 0;
    _InterlockedAnd(&PopDirectedDripsState, 0xFFFFC1C7);
    if ( (dword_140F13F30 & 4) != 0 )
    {
      PopDirectedDripsQueryEnabledMitigations((__int64)&PopDirectedDripsState);
    }
  }
}
