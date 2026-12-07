/*
 * XREFs of NdisLWMRegisterMiniportDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     ?ndisLWMGetServiceKeyFromServiceName@@YAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     memset
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall NdisLWMRegisterMiniportDriver(
        void *a1,
        struct _NDIS_LWM_DRIVER_CHARACTERISTICS *a2,
        _NDIS_M_DRIVER_BLOCK **a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  bool v8; // zf
  int (__fastcall *v9)(void *, _NDIS_OID_REQUEST *); // rax
  int v10; // eax
  _NDIS_M_DRIVER_BLOCK *v11; // rsi
  struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS v13; // [rsp+38h] [rbp-59h] BYREF
  struct _UNICODE_STRING *v14; // [rsp+108h] [rbp+77h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x85u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids);
  }
  *a3 = 0LL;
  LOBYTE(v14) = 0;
  v6 = ndisValidateLWMiniportDriverCharacteristicsHeader(a2, (unsigned __int8 *)&v14);
  if ( v6 )
  {
    goto LABEL_12;
  }
  memset(&v13, 0, sizeof(v13));
  v13.Header.Type = -118;
  v13.Header.Revision = (unsigned __int8)v14;
  if ( (_BYTE)v14 != 3 )
  {
    v6 = -1073676283;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x86u,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids);
    }
LABEL_12:
    v11 = *a3;
    if ( *a3 )
    {
      _NDIS_M_DRIVER_BLOCK::~_NDIS_M_DRIVER_BLOCK(*a3);
      ExFreePoolWithTag(v11, 0);
      *a3 = 0LL;
    }
    goto LABEL_14;
  }
  v7 = 32;
  v8 = (*((_BYTE *)a2 + 8) & 0x10) == 0;
  v13.MajorNdisVersion = *((_BYTE *)a2 + 4);
  v13.MinorNdisVersion = *((_BYTE *)a2 + 5);
  v13.MajorDriverVersion = *((_BYTE *)a2 + 6);
  v13.MinorDriverVersion = *((_BYTE *)a2 + 7);
  if ( !v8 )
  {
    v7 = 48;
  }
  v13.Header.Size = 160;
  v13.SetOptionsHandler = (int (__fastcall *)(void *, void *))*((_QWORD *)a2 + 4);
  v13.PauseHandler = (int (__fastcall *)(void *, _NDIS_MINIPORT_PAUSE_PARAMETERS *))*((_QWORD *)a2 + 5);
  v13.RestartHandler = (int (__fastcall *)(void *, _NDIS_MINIPORT_RESTART_PARAMETERS *))*((_QWORD *)a2 + 6);
  v13.OidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))*((_QWORD *)a2 + 7);
  v13.SendNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))*((_QWORD *)a2 + 8);
  v13.ReturnNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)a2 + 9);
  v13.CancelSendHandler = (void (__fastcall *)(void *, void *))*((_QWORD *)a2 + 10);
  v13.CancelOidRequestHandler = (void (__fastcall *)(void *, void *))*((_QWORD *)a2 + 11);
  v13.DirectOidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))*((_QWORD *)a2 + 12);
  v13.CancelDirectOidRequestHandler = (void (__fastcall *)(void *, void *))*((_QWORD *)a2 + 13);
  v9 = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))*((_QWORD *)a2 + 14);
  v13.Flags = v7;
  v13.SynchronousOidRequestHandler = v9;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v14);
  v10 = ndisLWMGetServiceKeyFromServiceName((const UNICODE_STRING *)a2 + 1, (void **)&v14);
  v6 = NdisConvertNtStatusToNdisStatus(v10);
  if ( !v6 )
  {
    v6 = ndisInternalRegisterMiniportDriver(0LL, v14, a1, &v13, (void **)a3);
  }
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v14, 0LL);
  if ( v6 )
  {
    goto LABEL_12;
  }
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x87u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v6);
  }
  return v6;
}
