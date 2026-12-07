/*
 * XREFs of ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisAddWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeBlockingOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisRemoveWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 *     ?ndisWdmSendPmOidsForSuspend@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     ndisMSendPmParametersOidForSuspend
 * Callees:
 *     ??$ndisAzTelemetryOidDelivered@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisIsMiniportVerified@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidNeedArmWatchDog@@YAEPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?WatchdogFromHandle@@YAPEAUNdisWatchdogState@@PEAUNDISWATCHDOG__@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

__int64 __fastcall ndisMInvokeOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  NDIS_OID Oid; // eax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r13
  NDIS_STATUS v6; // eax
  unsigned int v7; // ebx
  struct _NDIS_OID_REQUEST *v8; // r12
  struct _NDIS_OID_REQUEST *v9; // rbp
  _NDIS_M_DRIVER_BLOCK *v10; // rax
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *value; // rcx
  NDISWATCHDOG__ *m_ptr; // r15
  struct NDISWATCHDOG__ *v13; // rax
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  struct NDISWATCHDOG__ *v16; // rsi
  int Type; // ecx
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // r8
  __int64 v19; // r8
  _DEVICE_OBJECT *v20; // rcx
  BOOLEAN WatchdogTime; // al
  unsigned int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // r8
  _NDIS_M_DRIVER_BLOCK *v25; // rax
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int v32; // ecx
  unsigned __int16 v33; // r9
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  __int64 v37; // [rsp+30h] [rbp-58h]
  NDIS_OID v38; // [rsp+90h] [rbp+8h]
  struct _NDIS_OID_REQUEST *SecondsRemaining; // [rsp+98h] [rbp+10h] BYREF
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // [rsp+A0h] [rbp+18h]

  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  DriverHandle = a1->DriverHandle;
  SecondsRemaining = 0LL;
  v38 = Oid;
  v6 = ndisOidCloneForCompatibility(&a1->Header, a2, 1, &SecondsRemaining);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 259 )
    {
      return v7;
    }
    v8 = SecondsRemaining;
    goto LABEL_25;
  }
  v8 = SecondsRemaining;
  v9 = a2;
  v10 = a1->DriverHandle;
  if ( SecondsRemaining )
  {
    v9 = SecondsRemaining;
  }
  value = v10->UnhookedCharacteristics.__ptr_.__value_;
  if ( !value || value->OidRequestHandler == v10->MiniportDriverCharacteristics.OidRequestHandler )
  {
    m_ptr = a1->PendingOidWatchdog.m_ptr;
  }
  else
  {
    m_ptr = a1->HookedOidWatchdog.m_ptr;
  }
  if ( ndisOidNeedArmWatchDog(a2, a1) && m_ptr != (NDISWATCHDOG__ *)-1LL )
  {
    v13 = WatchdogFromHandle(m_ptr);
    v14 = KeWaitForSingleObject(v13 + 42, Executive, 0, 0, 0LL);
    if ( v14 )
    {
      ndisBugCheckEx(0x24uLL, 1uLL, v14, 1uLL);
    }
    v15 = *(_DWORD *)ndisWatchdogOidTimeout;
    OidRequestHandler = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler;
    v16 = WatchdogFromHandle(m_ptr);
    *((_DWORD *)v16 + 50) = 846677070;
    Type = a1->Header.Type;
    if ( Type == 5 )
    {
      BaseMiniport = *(_NDIS_MINIPORT_BLOCK **)&a1->Reserved4.Length;
    }
    else
    {
      v32 = Type - 17;
      if ( v32 )
      {
        if ( v32 != 1 )
        {
LABEL_15:
          *((_DWORD *)v16 + 51) = v15;
          *((_QWORD *)v16 + 26) = &ndisGlobalTriageBlock;
          *((_QWORD *)v16 + 27) = a1;
          *((_QWORD *)v16 + 28) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_QWORD *)v16 + 29) = KeGetCurrentThread();
          *((_QWORD *)v16 + 30) = v38;
          *((_QWORD *)v16 + 32) = OidRequestHandler;
          v22 = g_ndisWatchdogSequenceNumber + 1;
          *((_DWORD *)v16 + 48) = 35;
          g_ndisWatchdogSequenceNumber = v22;
          *((_DWORD *)v16 + 41) = v22;
          v23 = -10000LL * *((unsigned int *)v16 + 51);
          *((_DWORD *)v16 + 40) = 1;
          KeClearEvent((PRKEVENT)v16 + 7);
          KeSetTimerEx((PKTIMER)v16 + 1, (LARGE_INTEGER)v23, 0, (PKDPC)v16);
          goto LABEL_16;
        }
        BaseMiniport = a1->BaseMiniport;
      }
      else
      {
        BaseMiniport = a1;
      }
    }
    if ( BaseMiniport )
    {
      if ( (mem::ReadNoFence<unsigned long,void>(&BaseMiniport->Flags) & 0x100) != 0 )
      {
        WatchdogTime = 0;
      }
      else
      {
        v20 = *(_DEVICE_OBJECT **)(v19 + 3832);
        LODWORD(SecondsRemaining) = 0;
        WatchdogTime = PoQueryWatchdogTime(v20, (PULONG)&SecondsRemaining);
        if ( WatchdogTime )
        {
          v34 = (int)SecondsRemaining;
          if ( (unsigned int)SecondsRemaining < 3 )
          {
            v34 = 3;
          }
          v35 = 3000;
          v36 = 1000 * v34 - 3000;
          if ( v36 >= 0xBB8 )
          {
            v35 = v36;
          }
          if ( v35 < v15 )
          {
            v15 = v35;
          }
          WatchdogTime = 1;
        }
      }
      *((_BYTE *)v16 + 248) = WatchdogTime;
    }
    goto LABEL_15;
  }
LABEL_16:
  ndisAzTelemetryOidDelivered<_NDIS_MINIPORT_BLOCK>((__int64)a1, (__int64)v9);
  v25 = a1->DriverHandle;
  v26 = v25->UnhookedCharacteristics.__ptr_.__value_;
  if ( !v26 || v26->OidRequestHandler == v25->MiniportDriverCharacteristics.OidRequestHandler )
  {
    if ( ndisIsMiniportVerified(DriverHandle) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v27,
          0xEEu,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a1,
          v38,
          v9);
      }
      v28 = (*((__int64 (__fastcall **)(void *, struct _NDIS_OID_REQUEST *, struct _NDIS_MINIPORT_BLOCK *, void *, int (__fastcall *)(void *, _NDIS_OID_REQUEST *)))ndisVerifierNdisDispatch
             + 3))(
              a1->MiniportAdapterContext,
              v9,
              a1,
              a1->VerifierContext,
              DriverHandle->MiniportDriverCharacteristics.OidRequestHandler);
      v7 = v28;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v33 = 239;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v27,
          0xF0u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a1,
          v38,
          v9);
      }
      v28 = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler(a1->MiniportAdapterContext, v9);
      v7 = v28;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v33 = 241;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v24,
        0xECu,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a1,
        v38,
        v9);
    }
    v28 = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler(a1->MiniportAdapterContext, v9);
    v7 = v28;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_21;
    }
    v33 = 237;
  }
  LODWORD(v37) = v38;
  WPP_RECORDER_SF_qDqd(
    WPP_GLOBAL_Control->AutoLogContext,
    v29,
    v30,
    v33,
    (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
    a1,
    v37,
    v9,
    v28);
LABEL_21:
  if ( v7 == 259 )
  {
    return v7;
  }
  if ( ndisOidNeedArmWatchDog(a2, a1) )
  {
    ndisDisarmWatchdogAsync(m_ptr);
  }
LABEL_25:
  if ( v8 )
  {
    ndisOidFreeInternalCloneRequest(&a1->Header, v8, 1, 0LL);
  }
  return v7;
}
