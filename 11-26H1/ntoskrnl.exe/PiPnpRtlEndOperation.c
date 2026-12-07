/*
 * XREFs of PiPnpRtlEndOperation
 * Callers:
 *     IopRegisterDeviceInterface
 *     IopRemoveDevice
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMCreateDevice
 *     PiCMDeleteClassKey
 *     PiCMDeleteDeviceWorker
 *     PiCMDeleteObject
 *     PiDcHandleCustomDeviceEvent
 *     PiDcUpdateDeviceContainerMembership
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqIrpPropertySet
 *     PiDqQueryEvaluateFilter
 *     PiInitializeDevice
 *     PipClearDevNodeProblem
 *     PipEnumerateCompleted
 *     PipMergeDependencyEdgeList
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 *     PipProcessStartPhase3
 *     PiProcessAddBootDevices
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessQueryDeviceState
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 *     PiSwPropertySet
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessTargetDeviceEvent
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevCfgProcessDevices
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlObjectEventDispatch
 *     PiPnpRtlObjectEventRelease
 *     PiPnpRtlOperationListAcquireExclusiveLock
 *     PiPnpRtlOperationListReleaseLock
 *     RtlDeleteElementGenericTableAvl
 *     RtlIsGenericTableEmptyAvl
 *     ZwClose
 */

void __fastcall PiPnpRtlEndOperation(char *P)
{
  bool v1; // zf
  _QWORD *v3; // rax
  PVOID *v4; // rcx
  char *v5; // rcx
  char **v6; // rdi
  char *v7; // rcx
  char *v8; // rax
  char *Buffer; // [rsp+38h] [rbp+10h] BYREF

  v1 = (*((_DWORD *)P + 36))-- == 1;
  Buffer = 0LL;
  if ( v1 )
  {
    PiPnpRtlDisableRemoveOperationDispatch();
    PiPnpRtlOperationListAcquireExclusiveLock();
    v3 = *(_QWORD **)P;
    if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v4 = (PVOID *)*((_QWORD *)P + 1), *v4 != P) )
    {
LABEL_16:
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = v4;
    PiPnpRtlOperationListReleaseLock();
    while ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(P + 24)) )
    {
      v5 = *(char **)(*((_QWORD *)P + 5) + 32LL);
      Buffer = v5;
      if ( *((_QWORD *)v5 + 2) )
      {
        ZwClose(*((HANDLE *)v5 + 2));
        *((_QWORD *)Buffer + 2) = 0LL;
        v5 = Buffer;
      }
      PiPnpRtlObjectEventDispatch((__int64)v5);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(P + 24), &Buffer);
      PiPnpRtlObjectEventRelease(Buffer);
    }
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    v6 = (char **)(P + 128);
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (char *)v6 )
      {
        break;
      }
      if ( *((char ***)v7 + 1) != v6 )
      {
        goto LABEL_16;
      }
      v8 = *(char **)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        goto LABEL_16;
      }
      *v6 = v8;
      *((_QWORD *)v8 + 1) = v6;
      Buffer = v7 - 56;
      PiPnpRtlObjectEventRelease(v7 - 56);
    }
    ExFreePoolWithTag(P, 'ApnP');
  }
}
