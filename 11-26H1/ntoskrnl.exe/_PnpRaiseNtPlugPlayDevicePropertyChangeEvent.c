/*
 * XREFs of _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callers:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipEnumerateCompleted
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessStartPhase3
 *     PipRestoreDevNodeState
 *     PiProcessNewDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     _CmMapPropertyKeyToRegProp
 *     _CmRaisePropertyChangeEvent
 *     _PnpDeviceRaisePropertyChangeEventWorker
 */

char __fastcall PnpRaiseNtPlugPlayDevicePropertyChangeEvent(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  int v6; // eax
  const DEVPROPKEY *v7; // rdx

  LOBYTE(v3) = a3 - 1;
  if ( (unsigned int)(a3 - 1) <= 0x1D )
  {
    v5 = *(_QWORD *)&PiPnpRtlCtx;
    v6 = CmMapPropertyKeyToRegProp(a1, qword_140010300[a3]);
    if ( v6 )
    {
      LOBYTE(v3) = CmRaisePropertyChangeEvent(v5, a2, 1u, 0LL, v6);
    }
    else
    {
      v3 = *(_QWORD *)(v5 + 496);
      if ( v3 )
      {
        LOBYTE(v3) = PnpDeviceRaisePropertyChangeEventWorker(v5, a2, 0LL, 0LL, v7, v3);
      }
    }
  }
  return v3;
}
