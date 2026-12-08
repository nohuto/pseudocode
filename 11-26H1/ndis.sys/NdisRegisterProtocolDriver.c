/*
 * XREFs of NdisRegisterProtocolDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??0_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     ndisRegisterProtocolTriageData
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisRegisterProtocolDriver(
        NDIS_HANDLE ProtocolDriverContext,
        PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS ProtocolCharacteristics,
        PNDIS_HANDLE NdisProtocolHandle)
{
  _NDIS_PROTOCOL_BLOCK *v3; // rdi
  __int64 v6; // rdx
  NDIS_STATUS v7; // ebx
  __int64 v8; // r8
  unsigned __int8 *p_MajorNdisVersion; // r14
  unsigned __int8 *p_MinorNdisVersion; // rbx
  __int64 v11; // rdx
  _UNICODE_STRING *p_Name; // r12
  unsigned int v14; // r15d
  _NDIS_PROTOCOL_BLOCK *Pool2; // rax
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // dl
  unsigned int Flags; // eax
  unsigned __int16 Length; // ax
  char v20; // r9
  __int64 *ProtocolDriver; // rax
  __int64 v22; // rdx
  TriageData *v23; // r8
  NDIS_STATUS v24; // eax
  UNICODE_STRING String2; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v26; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING v27; // [rsp+60h] [rbp-10h] BYREF
  KRef<NDIS_BIND_PROTOCOL_DRIVER> v29; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0LL;
  *(_QWORD *)&String2.Length = 786442LL;
  LODWORD(v29._p) = 0;
  String2.Buffer = L"TCPIP";
  *(_QWORD *)&v26.Length = 917516LL;
  v26.Buffer = L"TCPIP6";
  *(_QWORD *)&v27.Length = 1310738LL;
  v27.Buffer = L"NDISTEST6";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      &ProtocolCharacteristics->Name.Length);
  }
  ndisIfEnsureNsiInitialized();
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v7 = ndisValidateProtocolDriverCharacteristicsHeader(ProtocolCharacteristics, (unsigned int *)&v29);
  if ( v7 )
  {
    goto LABEL_11;
  }
  v7 = -1073676283;
  if ( (unsigned int)ndisValidate60Protocol(ProtocolCharacteristics, v6, v8) == -1073676283 )
  {
    goto LABEL_11;
  }
  p_MajorNdisVersion = &ProtocolCharacteristics->MajorNdisVersion;
  p_MinorNdisVersion = &ProtocolCharacteristics->MinorNdisVersion;
  if ( ProtocolCharacteristics->MajorNdisVersion > 6u )
  {
    goto LABEL_14;
  }
  if ( ProtocolCharacteristics->MajorNdisVersion != 6 )
  {
    goto LABEL_15;
  }
  if ( *p_MinorNdisVersion >= 0x59u )
  {
LABEL_14:
    if ( (ProtocolCharacteristics->Flags & 0xFFFFFF1) != 0 )
    {
LABEL_10:
      v7 = -1073741811;
      goto LABEL_11;
    }
  }
  else
  {
    p_MajorNdisVersion = &ProtocolCharacteristics->MajorNdisVersion;
    if ( *p_MinorNdisVersion >= 0x32u && (ProtocolCharacteristics->Flags & 0xFFFFFF9) != 0 )
    {
      goto LABEL_10;
    }
  }
LABEL_15:
  p_Name = &ProtocolCharacteristics->Name;
  v14 = ProtocolCharacteristics->Name.Length + 898;
  Pool2 = (_NDIS_PROTOCOL_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'bpDN');
  v3 = Pool2;
  if ( !Pool2 )
  {
LABEL_16:
    v7 = -1073741670;
    goto LABEL_11;
  }
  _NDIS_PROTOCOL_BLOCK::_NDIS_PROTOCOL_BLOCK(Pool2);
  KeInitializeMutex(&v3->Mutex, 0xFFFFu);
  v16 = *p_MajorNdisVersion;
  v17 = *p_MinorNdisVersion;
  v3->MajorDriverVersion = ProtocolCharacteristics->MajorDriverVersion;
  v3->MinorDriverVersion = ProtocolCharacteristics->MinorDriverVersion;
  v3->ProtocolDriverContext = ProtocolDriverContext;
  v3->Header.Size = v14;
  v3->Name.Buffer = (wchar_t *)&v3[1].Header.Type;
  Flags = ProtocolCharacteristics->Flags;
  v3->Flags = Flags;
  *(_WORD *)&v3->Header.Type = 259;
  v3->MajorNdisVersion = v16;
  v3->MinorNdisVersion = v17;
  if ( v16 > 6u )
  {
    goto LABEL_22;
  }
  if ( v16 == 6 )
  {
    if ( v17 >= 0x32u )
    {
      goto LABEL_22;
    }
    p_MinorNdisVersion = &ProtocolCharacteristics->MinorNdisVersion;
  }
  v3->Flags = Flags & 0xF0000000;
LABEL_22:
  Length = p_Name->Length;
  v3->Name.Length = p_Name->Length;
  v3->Name.MaximumLength = Length;
  RtlUpcaseUnicodeString(&v3->Name, &ProtocolCharacteristics->Name, 0);
  v3->IsIPv4 = RtlCompareUnicodeString(&v3->Name, &String2, 0) == 0;
  v3->IsIPv6 = RtlCompareUnicodeString(&v3->Name, &v26, 0) == 0;
  v3->IsNdisTest6 = RtlCompareUnicodeString(&v3->Name, &v27, 0) == 0;
  v3->BindAdapterHandlerEx = ProtocolCharacteristics->BindAdapterHandlerEx;
  v3->UnbindAdapterHandlerEx = ProtocolCharacteristics->UnbindAdapterHandlerEx;
  v3->OpenAdapterCompleteHandlerEx = ProtocolCharacteristics->OpenAdapterCompleteHandlerEx;
  v3->CloseAdapterCompleteHandlerEx = ProtocolCharacteristics->CloseAdapterCompleteHandlerEx;
  v3->PnPEventHandler = (int (__fastcall *)(void *, _NET_PNP_EVENT *))ProtocolCharacteristics->NetPnPEventHandler;
  v3->UninstallHandler = ProtocolCharacteristics->UninstallHandler;
  v3->StatusHandlerEx = ProtocolCharacteristics->StatusHandlerEx;
  v3->ReceiveNetBufferListsHandler = ProtocolCharacteristics->ReceiveNetBufferListsHandler;
  v3->SendNetBufferListsCompleteHandler = ProtocolCharacteristics->SendNetBufferListsCompleteHandler;
  v3->OidRequestCompleteHandler = ProtocolCharacteristics->OidRequestCompleteHandler;
  if ( *p_MajorNdisVersion > 6u || *p_MajorNdisVersion == 6 && *p_MinorNdisVersion )
  {
    v3->DirectOidRequestCompleteHandler = ProtocolCharacteristics->DirectOidRequestCompleteHandler;
  }
  ndisInitializeRef(&v3->Ref, 0x10u);
  v20 = v3->MajorNdisVersion <= 6u && (v3->MajorNdisVersion != 6 || v3->MinorNdisVersion < 0x52u);
  ProtocolDriver = (__int64 *)ndisBindGetProtocolDriver((struct NDIS_BIND_PROTOCOL_DRIVER **)&v29, &v3->Name, 1, v20);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(&v3->Bind, ProtocolDriver);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(&v29);
  if ( !v3->Bind._p )
  {
    ndisDereferenceRef(&v3->Ref.SpinLock, 0xFFu);
    _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v3);
    ExFreePoolWithTag(v3, 0);
    goto LABEL_16;
  }
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline()
    && (v24 = ndisRegisterProtocolTriageData((_LIST_ENTRY *)v3, v22, v23), (v7 = v24) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xBu,
        (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
        v3,
        v24);
    }
    ndisDereferenceRef(&v3->Ref.SpinLock, 0xFFu);
    _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v3);
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    *NdisProtocolHandle = v3;
    v7 = ndisInvokeSetOptions(v3, ProtocolCharacteristics);
    if ( v7 )
    {
      ndisDereferenceRef(&v3->Ref.SpinLock, 0xFFu);
      _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v3);
      ExFreePoolWithTag(v3, 0);
      v3 = 0LL;
      *NdisProtocolHandle = 0LL;
    }
    else
    {
      ndisWriteDriverNDISVersionToServiceKey(
        v3->MajorNdisVersion,
        v3->MinorNdisVersion,
        1,
        v3->MajorDriverVersion,
        v3->MinorDriverVersion,
        &v3->Name);
      ndisRegisterProtocolDriverCommon(v3);
      v7 = 0;
    }
  }
LABEL_11:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0xDu,
      0xCu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      v3,
      &ProtocolCharacteristics->Name,
      v7,
      *(_QWORD *)&String2.Length,
      String2.Buffer,
      *(_QWORD *)&v26.Length,
      v26.Buffer,
      *(_QWORD *)&v27.Length,
      v27.Buffer);
  }
  return v7;
}
