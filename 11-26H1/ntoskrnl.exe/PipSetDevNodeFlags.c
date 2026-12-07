/*
 * XREFs of PipSetDevNodeFlags
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     IopAllocateLegacyBootResources
 *     IopFindLegacyDeviceNode
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IopReleaseDeviceResources
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PiMarkDeviceTreeForReenumerationWorker
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipEnumerateCompleted
 *     PipProcessEnumeratedChildDevice
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiProcessResourceRequirementsChanged
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PnpAllocateResources
 *     PnpBuildCmResourceLists
 *     PnpMarkHalDeviceNode
 *     PnpProcessAssignResources
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueryDeviceID
 *     PnpQueryID
 *     PnpQueryRebalanceWorker
 *     PnpQueryStopDeviceNode
 *     PnpReallocateResources
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipSetDevNodeFlags(__int64 a1, unsigned int a2)
{
  int v2; // edi
  int v4; // eax
  const wchar_t *v5; // rdx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 396);
  _InterlockedOr((volatile signed __int32 *)(a1 + 396), a2);
  v4 = *(_DWORD *)(a1 + 396) ^ v2;
  if ( (v4 & 0x307000) != 0 )
  {
    v5 = *(const wchar_t **)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v4 = *(_DWORD *)(a1 + 396) ^ v2;
      if ( (v4 & 0x4000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(const wchar_t **)(a1 + 48), 28);
      }
      if ( ((*(_DWORD *)(a1 + 396) ^ v2) & 0x2000) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(const wchar_t **)(a1 + 48), 27);
      }
    }
  }
  return v4;
}
