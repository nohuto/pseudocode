/*
 * XREFs of ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisRemoveWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisSetPowerResumeCompleteWorkItem(_QWORD *a1)
{
  __int64 v1; // rbx
  _IRP *v2; // r15
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  KIRQL v10; // al
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v12[8]; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  POWER_STATE State; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_OID_REQUEST v16; // [rsp+50h] [rbp-B0h] BYREF

  v1 = a1[4];
  v2 = (_IRP *)a1[5];
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 4448);
  memset(&v16.Header.Revision, 0, 0xF7uLL);
  NDIS_COUNT_POWER_TRANSITION((struct _NDIS_MINIPORT_BLOCK *)v1, 1);
  if ( (byte_140123041 & 8) != 0 )
  {
    LODWORD(v14) = 1;
    LODWORD(v13) = 1;
    LODWORD(MessageGuid) = *(_DWORD *)(v1 + 4056);
    McTemplateK0jqxqq_EtwWriteTransfer(
      v5,
      &DevicePowerStateChange,
      (const GUID *)(v1 + 4008),
      v1 + 4008,
      (__int64)MessageGuid,
      *(_QWORD *)(v1 + 4024),
      v13,
      v14);
  }
  State.SystemState = PowerSystemWorking;
  memset(&v16, 0, 0xF8uLL);
  *(_DWORD *)&v16.NdisReserved[16] |= 8u;
  *(_QWORD *)&v16.NdisReserved[32] = &ndisIntReqGeneric;
  EtwActivityIdControl(3u, (LPGUID)&v16.NdisReserved[96]);
  *(_DWORD *)&v16.NdisReserved[16] |= 0x400u;
  v16.DATA.QUERY_INFORMATION.InformationBuffer = &State;
  v16.Header = (NDIS_OBJECT_HEADER)15466902;
  v16.DATA.QUERY_INFORMATION.Oid = -50265855;
  *(_QWORD *)&v16.RequestType = 1LL;
  v16.DATA.QUERY_INFORMATION.InformationBufferLength = 4;
  KeInitializeEvent((PRKEVENT)&v16.NdisReserved[40], NotificationEvent, 0);
  v6 = ndisMInvokeOidRequest((struct _NDIS_MINIPORT_BLOCK *)v1, &v16);
  if ( v6 == 259 )
  {
    ndisWaitForKernelObject(&v16.NdisReserved[40]);
    v6 = *(_DWORD *)&v16.NdisReserved[8];
  }
  if ( v6 )
  {
    v3 = -1073741823;
    NdisUnexpectedSsError((struct _NDIS_MINIPORT_BLOCK *)v1, 8LL, v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = v6;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x1Eu,
        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
        *(_QWORD *)v12,
        v1);
    }
  }
  else
  {
    v7 = *(_QWORD *)(v1 + 4456);
    if ( v7 )
    {
      if ( (*(_BYTE *)(v1 + 124) & 0x60) == 0x60 )
      {
        v8 = *(_DWORD *)(v1 + 1272);
        if ( (v8 == 2 || (unsigned int)(v8 - 3) <= 1) && (*(_DWORD *)(v1 + 1004) & 6) != 0 && *(_BYTE *)(v7 + 1080) )
        {
          ndisRemoveWoLDirectedMAC((struct _NDIS_MINIPORT_BLOCK *)v1);
        }
      }
    }
    ndisSelectiveSuspendResumeOperations((struct _NDIS_MINIPORT_BLOCK *)v1, 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0x1Fu,
        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
        v1,
        *(unsigned __int16 **)(v1 + 3856));
    }
  }
  v2->IoStatus.Status = v3;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  *(_DWORD *)(v4 + 504) &= ~0x20u;
  KeReleaseSpinLock((PKSPIN_LOCK)v4, v10);
  PoSetPowerState(*(PDEVICE_OBJECT *)(v1 + 3824), DevicePowerState, State);
  IofCompleteRequest(v2, 0);
  ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v1, v3);
}
