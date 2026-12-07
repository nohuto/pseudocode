/*
 * XREFs of NdisFRegisterFilterDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisSetContextVerifierDummyHandlers@U_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@@YAXPEAU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@Z
 *     ??0_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 *     ??1_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 *     ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisQueryDriverImageName@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisValidateFilterDriverCharacteristicsHeader@@YAHPEBU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?SetRunningDriver@NDIS_BIND_FILTER_DRIVER@@QEAAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4CallRunMode@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 *     __security_check_cookie
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0zq_EtwWriteTransfer
 *     memmove
 *     ndisRegisterFilterDriverTriageData
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisFRegisterFilterDriver(
        PDRIVER_OBJECT DriverObject,
        NDIS_HANDLE FilterDriverContext,
        PNDIS_FILTER_DRIVER_CHARACTERISTICS FilterDriverCharacteristics,
        PNDIS_HANDLE NdisFilterDriverHandle)
{
  unsigned __int8 v4; // si
  __int64 v9; // rcx
  NDIS_STATUS FilterDriverRegistry; // ebx
  int (__fastcall *DirectOidRequestHandler)(void *, _NDIS_OID_REQUEST *); // r8
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // rdx
  _BOOL8 v14; // rcx
  unsigned __int8 MajorNdisVersion; // dl
  __int64 v16; // r8
  unsigned int Flags; // eax
  unsigned __int16 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // ebx
  _NDIS_FILTER_DRIVER_BLOCK *Pool2; // rax
  __int64 v22; // rdx
  _NDIS_FILTER_DRIVER_BLOCK *v23; // rsi
  size_t Length; // r8
  __int64 v25; // rax
  wchar_t *v26; // rdx
  wchar_t *v27; // rax
  wchar_t *Buffer; // rdx
  struct NDIS_BIND_FILTER_DRIVER **FilterDriver; // rax
  KRef<NDIS_BIND_FILTER_DRIVER> *p_Bind; // r14
  struct NDIS_BIND_FILTER_DRIVER *v31; // rbx
  __int64 v32; // rdx
  TriageData *v33; // r8
  NDIS_STATUS v34; // eax
  NDIS_STATUS v35; // eax
  KIRQL v36; // al
  enum CallRunMode v37; // r8d
  struct _UNICODE_STRING *v38; // [rsp+28h] [rbp-70h]
  __int64 v39; // [rsp+30h] [rbp-68h]
  size_t Size; // [rsp+40h] [rbp-58h] BYREF
  GUID Guid; // [rsp+48h] [rbp-50h] BYREF

  v4 = 1;
  LODWORD(Size) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)FilterDriverContext,
      1u,
      0xAu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      (char)DriverObject,
      &FilterDriverCharacteristics->FriendlyName.Length);
  }
  ndisWaitForKernelObject(&ndisPnPMutex);
  FilterDriverRegistry = ndisValidateFilterDriverCharacteristicsHeader(
                           FilterDriverCharacteristics,
                           (unsigned int *)&Size);
  if ( FilterDriverRegistry )
  {
    if ( (byte_140123042 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v9,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        0);
    }
    goto LABEL_6;
  }
  if ( FilterDriverCharacteristics->AttachHandler
    && FilterDriverCharacteristics->DetachHandler
    && FilterDriverCharacteristics->RestartHandler
    && FilterDriverCharacteristics->PauseHandler )
  {
    OidRequestHandler = FilterDriverCharacteristics->OidRequestHandler;
    v14 = FilterDriverCharacteristics->OidRequestCompleteHandler == 0LL;
    if ( v14 != (OidRequestHandler == 0LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xCu,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123042 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          2);
      }
      goto LABEL_6;
    }
    if ( !OidRequestHandler && FilterDriverCharacteristics->CancelOidRequestHandler )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xDu,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123042 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          3);
      }
      goto LABEL_6;
    }
    MajorNdisVersion = FilterDriverCharacteristics->MajorNdisVersion;
    if ( MajorNdisVersion > 6u || MajorNdisVersion == 6 && FilterDriverCharacteristics->MinorNdisVersion )
    {
      DirectOidRequestHandler = FilterDriverCharacteristics->DirectOidRequestHandler;
      v14 = FilterDriverCharacteristics->DirectOidRequestCompleteHandler == 0LL;
      if ( v14 != (DirectOidRequestHandler == 0LL) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xEu,
            (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_140123042 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v14,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            4);
        }
        goto LABEL_6;
      }
      if ( !DirectOidRequestHandler && FilterDriverCharacteristics->CancelDirectOidRequestHandler )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xFu,
            (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_140123042 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v14,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            5);
        }
        goto LABEL_6;
      }
    }
    if ( !FilterDriverCharacteristics->SendNetBufferListsHandler
      && FilterDriverCharacteristics->CancelSendNetBufferListsHandler )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x10u,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123042 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          6);
      }
      goto LABEL_6;
    }
    if ( MajorNdisVersion <= 6u && (MajorNdisVersion != 6 || FilterDriverCharacteristics->MinorNdisVersion < 0x28u) )
    {
      v4 = 0;
    }
    FilterDriverRegistry = ndisCreateFilterDriverRegistry(&FilterDriverCharacteristics->ServiceName, v4);
    if ( !FilterDriverRegistry )
    {
      if ( FilterDriverCharacteristics->MajorNdisVersion > 6u )
      {
        goto LABEL_58;
      }
      if ( FilterDriverCharacteristics->MajorNdisVersion != 6 )
      {
        goto LABEL_61;
      }
      if ( FilterDriverCharacteristics->MinorNdisVersion >= 0x59u )
      {
LABEL_58:
        Flags = FilterDriverCharacteristics->Flags;
        if ( (Flags & 0xFFFFFFE0) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_57;
          }
          v18 = 17;
          goto LABEL_56;
        }
      }
      else if ( FilterDriverCharacteristics->MinorNdisVersion >= 0x32u )
      {
        Flags = FilterDriverCharacteristics->Flags;
        if ( (Flags & 0xFFFFFFF8) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_57:
            FilterDriverRegistry = -1073741811;
            goto LABEL_6;
          }
          v18 = FilterDriverRegistry + 18;
LABEL_56:
          LODWORD(v38) = Flags;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            v18,
            (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
            v38);
          goto LABEL_57;
        }
      }
LABEL_61:
      v19 = FilterDriverCharacteristics->UniqueName.Length
          + (unsigned int)FilterDriverCharacteristics->ServiceName.Length;
      v20 = v19 + FilterDriverCharacteristics->FriendlyName.Length + 368;
      if ( v20 > 0xFFFF )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x13u,
            (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073741811;
        if ( (byte_140123042 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v19,
            &FilterRegistrationFailed,
            v16,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            7);
        }
        goto LABEL_6;
      }
      Pool2 = (_NDIS_FILTER_DRIVER_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'vfDN');
      v23 = Pool2;
      if ( !Pool2 )
      {
        FilterDriverRegistry = -1073741670;
        goto LABEL_6;
      }
      _NDIS_FILTER_DRIVER_BLOCK::_NDIS_FILTER_DRIVER_BLOCK(Pool2, v22);
      *(_WORD *)&v23->Header.Type = 260;
      v23->Header.Size = v20;
      v23->DriverObject = DriverObject;
      v23->FilterDriverContext = FilterDriverContext;
      KeInitializeSpinLock(&v23->Lock);
      ndisInitializeRef(&v23->Ref, 6u);
      v23->DeviceList.Blink = &v23->DeviceList;
      v23->DeviceList.Flink = &v23->DeviceList;
      if ( ndisNblContextVerifierMode == 1 )
      {
        if ( !MmIsDriverVerifyingByAddress(FilterDriverCharacteristics->AttachHandler)
          || !ndisDriverVerifierNdisFlagEnabled() )
        {
LABEL_74:
          memmove(&v23->DefaultFilterCharacteristics, FilterDriverCharacteristics, (unsigned int)Size);
          if ( v23->DefaultFilterCharacteristics.MajorNdisVersion <= 6u
            && (v23->DefaultFilterCharacteristics.MajorNdisVersion != 6
             || v23->DefaultFilterCharacteristics.MinorNdisVersion < 0x32u) )
          {
            v23->DefaultFilterCharacteristics.Flags &= 1u;
          }
          Length = FilterDriverCharacteristics->FriendlyName.Length;
          v23->Flags = v23->DefaultFilterCharacteristics.Flags;
          v25 = FilterDriverCharacteristics->UniqueName.Length;
          v23->DefaultFilterCharacteristics.FriendlyName.Buffer = (wchar_t *)&v23[1].Header.Type;
          v26 = (wchar_t *)(&v23[1].Header.Type + Length);
          v27 = (wchar_t *)((char *)v26 + v25);
          v23->DefaultFilterCharacteristics.UniqueName.Buffer = v26;
          Buffer = FilterDriverCharacteristics->FriendlyName.Buffer;
          v23->DefaultFilterCharacteristics.ServiceName.Buffer = v27;
          memmove(&v23[1], Buffer, Length);
          RtlUpcaseUnicodeString(
            &v23->DefaultFilterCharacteristics.UniqueName,
            &FilterDriverCharacteristics->UniqueName,
            0);
          memmove(
            v23->DefaultFilterCharacteristics.ServiceName.Buffer,
            FilterDriverCharacteristics->ServiceName.Buffer,
            FilterDriverCharacteristics->ServiceName.Length);
          Guid = 0LL;
          if ( RtlGUIDFromString(&FilterDriverCharacteristics->UniqueName, &Guid) >= 0 )
          {
            FilterDriver = ndisBindGetFilterDriver((struct NDIS_BIND_FILTER_DRIVER **)&Size, &Guid, 1);
            p_Bind = &v23->Bind;
            if ( &v23->Bind != (KRef<NDIS_BIND_FILTER_DRIVER> *)FilterDriver )
            {
              v31 = *FilterDriver;
              *FilterDriver = 0LL;
              KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)&v23->Bind);
              p_Bind->_p = (KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *)v31;
            }
            KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)&Size);
            if ( p_Bind->_p )
            {
              if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline()
                && (v34 = ndisRegisterFilterDriverTriageData((_LIST_ENTRY *)v23, v32, v33),
                    (FilterDriverRegistry = v34) != 0) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v39) = v34;
                  WPP_RECORDER_SF_qD(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x16u,
                    (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
                    v23,
                    v39);
                }
              }
              else
              {
                *NdisFilterDriverHandle = v23;
                if ( !FilterDriverCharacteristics->SetOptionsHandler
                  || (v35 = ndisFInvokeSetOptions(v23), (FilterDriverRegistry = v35) == 0) )
                {
                  v36 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
                  v23->NextFilterDriver = ndisFilterDriverList;
                  ndisFilterDriverList = v23;
                  KeReleaseSpinLock(&ndisFilterDriverListLock, v36);
                  ObfReferenceObject(ndisDriverObject);
                  ndisQueryDriverImageName(&FilterDriverCharacteristics->ServiceName, &v23->ImageName);
                  ndisWriteDriverNDISVersionToServiceKey(
                    FilterDriverCharacteristics->MajorNdisVersion,
                    FilterDriverCharacteristics->MinorNdisVersion,
                    1,
                    FilterDriverCharacteristics->MajorDriverVersion,
                    FilterDriverCharacteristics->MinorDriverVersion,
                    &FilterDriverCharacteristics->ServiceName);
                  FilterDriverRegistry = 0;
                  NDIS_BIND_FILTER_DRIVER::SetRunningDriver(&v23->Bind._p->_t, v23, v37);
                  goto LABEL_6;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v38) = v35;
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x17u,
                    (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
                    v38);
                }
                *NdisFilterDriverHandle = 0LL;
              }
LABEL_96:
              ndisDereferenceRef(&v23->Ref.SpinLock, 0xFFu);
              _NDIS_FILTER_DRIVER_BLOCK::~_NDIS_FILTER_DRIVER_BLOCK(v23);
              ExFreePoolWithTag(v23, 0);
              goto LABEL_6;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF__guid_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x15u,
                (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
                (__int64)&Guid);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Z(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x14u,
              (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
              &FilterDriverCharacteristics->UniqueName.Length);
          }
          FilterDriverRegistry = -1073741823;
          goto LABEL_96;
        }
      }
      else if ( ndisNblContextVerifierMode != 2 )
      {
        goto LABEL_74;
      }
      ndisSetContextVerifierDummyHandlers<_NDIS_FILTER_DRIVER_CHARACTERISTICS>(FilterDriverCharacteristics);
      goto LABEL_74;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
        DriverObject);
    }
    FilterDriverRegistry = -1073676283;
    if ( (byte_140123042 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v9,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        1);
    }
  }
LABEL_6:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v38) = FilterDriverRegistry;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x18u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      v38);
  }
  KeReleaseMutex(&ndisPnPMutex, 0);
  return FilterDriverRegistry;
}
