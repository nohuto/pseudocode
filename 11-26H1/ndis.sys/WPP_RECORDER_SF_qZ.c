/*
 * XREFs of WPP_RECORDER_SF_qZ
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisAoAcScheduleWakeWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisIdleWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ?ndisMShutdownMiniport@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     ?ndisNicActiveRequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisNicQuietRequestComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisPnPIrpCancelRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpCancelStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisPowerSuspendRequestComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 *     ?ndisUpdatePMCurrentCapabilities@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     KLoaderRegisterModule
 *     NdisDeregisterProtocol
 *     NdisDeregisterProtocolDriver
 *     NdisFRegisterFilterDriver
 *     NdisIMCancelInitializeDeviceInstance
 *     ndisQueryGuidDataSize
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qZ(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        unsigned __int16 *a7)
{
  const wchar_t *v7; // rbx
  const wchar_t *v8; // rbp
  unsigned __int64 v11; // rdi
  ULONG v13; // eax
  __int64 v14; // rax
  __int64 v16; // rcx
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rax

  v7 = a7;
  v8 = L"NULL";
  v11 = (unsigned __int64)a3 >> 16;
  v13 = WPP_GLOBAL_Control[v11].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v11].Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a7 )
  {
    v16 = 8LL;
    goto LABEL_14;
  }
  v16 = *a7;
  if ( !(_WORD)v16 )
  {
LABEL_14:
    v17 = L"NULL";
    goto LABEL_15;
  }
  v17 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_15:
  v18 = a7;
  if ( !a7 )
  {
    v18 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, &a6, 8LL, v18, 2LL, v17, v16, 0LL);
LABEL_2:
  if ( v7 )
  {
    v14 = *v7;
    if ( (_WORD)v14 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v7 + 1);
    }
  }
  else
  {
    v14 = 8LL;
  }
  if ( !v7 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, &a6, 8LL, v7, 2LL, v8, v14, 0LL);
}
