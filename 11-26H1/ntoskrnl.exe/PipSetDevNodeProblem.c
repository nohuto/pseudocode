/*
 * XREFs of PipSetDevNodeProblem
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IopQueueDeviceResetEvent
 *     IoReportDetectedDevice
 *     PiDevCfgProcessDevice
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipProcessDevNodeTree
 *     PipProcessEnumeratedChildDevice
 *     PiProcessNewDeviceNode
 *     PiProcessQueryRemoveNoFdo
 *     PiProcessSetDeviceProblem
 *     PiProfileUpdateDeviceTreeCallback
 *     PnpDisableDevice
 *     PnpDriverLoadingFailed
 *     PnpProcessAssignResources
 *     PnpQueryDeviceID
 *     PnpQueryID
 *     PnpRebalance
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     McTemplateK0pzzqdqd_EtwWriteTransfer
 *     PiAuditDeviceEnableDisableAction
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PnpLogDeviceRequiresReboot
 *     PnpTraceSetDevNodeProblem
 *     SeAuditingWithTokenForSubcategory
 */

void __fastcall PipSetDevNodeProblem(__int64 a1, int a2, int a3)
{
  bool v3; // zf
  int v5; // edi
  int v7; // esi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h] BYREF
  int v20; // [rsp+A0h] [rbp+30h] BYREF
  int v21; // [rsp+B8h] [rbp+48h] BYREF

  v3 = (*(_DWORD *)(a1 + 396) & 0x2000) == 0;
  v5 = *(_DWORD *)(a1 + 404);
  v7 = *(_DWORD *)(a1 + 408);
  P = 0LL;
  v18 = 0;
  v21 = 0;
  v20 = 0;
  if ( v3 || v7 != a3 || v5 != a2 )
  {
    PiPnpRtlBeginOperation((__int64 **)&P);
    PipSetDevNodeFlags(a1, 0x2000u);
    v10 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 404) = a2;
    *(_DWORD *)(a1 + 408) = a3;
    if ( v10 )
    {
      if ( (int)PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  v10,
                  1u,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_ProblemStatusOverride,
                  &v20,
                  &v18,
                  4u,
                  (__int64)&v21,
                  0) >= 0
        && v20 == 24
        && v21 == 4
        && v18 )
      {
        *(_DWORD *)(a1 + 408) = v18;
      }
      if ( *(_DWORD *)(a1 + 404) != v5 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v11, *(const wchar_t **)(a1 + 48), 12);
      }
      if ( *(_DWORD *)(a1 + 408) != v7 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v11, *(const wchar_t **)(a1 + 48), 13);
      }
      PnpTraceSetDevNodeProblem(
        a1 + 40,
        a1 + 56,
        *(_DWORD *)(a1 + 300),
        *(_DWORD *)(a1 + 404),
        *(_DWORD *)(a1 + 408),
        v5,
        v7);
      if ( *(_DWORD *)(a1 + 404) == 22 && SeAuditingWithTokenForSubcategory(138, 0LL) )
      {
        PiAuditDeviceEnableDisableAction(a1 + 40, v5, *(_DWORD *)(a1 + 404));
      }
      else if ( *(_DWORD *)(a1 + 404) == 14 )
      {
        PnpLogDeviceRequiresReboot(a1);
      }
    }
    v12 = *(unsigned int *)(a1 + 408);
    v13 = 3LL * *(unsigned int *)(a1 + 880);
    *(_QWORD *)(a1 + 8 * v13 + 784) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a1 + 8 * v13 + 792) = 1;
    *(_DWORD *)(a1 + 8 * v13 + 796) = a2;
    *(_DWORD *)(a1 + 8 * v13 + 800) = v12;
    *(_DWORD *)(a1 + 880) = ((unsigned __int8)*(_DWORD *)(a1 + 880) + 1) & 3;
    if ( (byte_140EF466B & 0x20) != 0 )
    {
      LODWORD(v17) = v7;
      LODWORD(v16) = v5;
      LODWORD(v15) = v12;
      LODWORD(v14) = a2;
      McTemplateK0pzzqdqd_EtwWriteTransfer(
        v13,
        v12,
        v9,
        a1,
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 64),
        v14,
        v15,
        v16,
        v17);
    }
    if ( P )
    {
      PiPnpRtlEndOperation((char *)P);
    }
  }
}
