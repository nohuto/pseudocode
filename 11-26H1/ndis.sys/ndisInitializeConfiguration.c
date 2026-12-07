/*
 * XREFs of ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisQueryBusInterface@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadBindPaths@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_RTL_QUERY_REGISTRY_TABLE@@PEAX@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadPMRegistry@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSoftwareTimestampSettings@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisInitializeConfiguration(struct _NDIS_MINIPORT_BLOCK *a1, PCWSTR Path)
{
  _INTERFACE_TYPE IntegerData; // ebx
  unsigned int v3; // r12d
  unsigned __int16 Length; // r15
  _DWORD *Pool2; // rax
  _DWORD *v8; // r14
  unsigned int v9; // esi
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  NTSTATUS DeviceProperty; // esi
  NTSTATUS v12; // eax
  unsigned int v13; // ecx
  PNDIS_CONFIGURATION_PARAMETER v14; // r15
  PVOID v15; // rcx
  int Status; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  __int128 ConfigurationHandle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h]
  PCWSTR v24; // [rsp+68h] [rbp-98h]
  UNICODE_STRING Keyword; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v26; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v27; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v28; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v29; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v30; // [rsp+C0h] [rbp-40h] BYREF
  __int128 PropertyBuffer; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[112]; // [rsp+118h] [rbp+18h] BYREF

  *(_QWORD *)&v27.Length = 1310738LL;
  v24 = 0LL;
  Status = 0;
  ParameterValue = 0LL;
  IntegerData = MaximumInterfaceType;
  *(_QWORD *)&Keyword.Length = 1048590LL;
  *(_QWORD *)&v26.Length = 2097182LL;
  v27.Buffer = L"BusNumber";
  *(_QWORD *)&v28.Length = 1966108LL;
  Keyword.Buffer = (wchar_t *)L"BusType";
  LOWORD(v3) = 20;
  *(_QWORD *)&v30.Length = 2883626LL;
  v26.Buffer = L"PnPCapabilities";
  Length = 16;
  *(_QWORD *)&v29.Length = 2752552LL;
  v28.Buffer = L"RemoteBootCard";
  v18 = 1;
  v30.Buffer = L"NdisDriverVerifyFlags";
  v21 = -1;
  v29.Buffer = L"SGMapRegistersNeeded";
  ResultLength = 0;
  ConfigurationHandle = 0LL;
  *(_OWORD *)P = 0LL;
  PropertyBuffer = 0LL;
  memset(&QueryTable, 0, sizeof(QueryTable));
  memset(v33, 0, sizeof(v33));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'hcDN');
  v8 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_67;
  }
  a1->ConfigurationHandle = Pool2;
  *Pool2 = 8913162;
  v24 = Path;
  *((_QWORD *)&ConfigurationHandle + 1) = a1;
  P[0] = Pool2;
  P[1] = 0LL;
  if ( !a1->OpenQueue )
  {
    Status = ndisReadBindPaths(a1, &QueryTable, Path);
    v9 = Status;
    if ( Status )
    {
      goto LABEL_67;
    }
  }
  PhysicalDeviceObject = a1->PhysicalDeviceObject;
  *((_QWORD *)v8 + 3) = ndisSaveParameters;
  v8[8] = 20;
  v8[14] = 0;
  *((_QWORD *)v8 + 10) = 0LL;
  v8[22] = 0;
  *((_QWORD *)v8 + 12) = 0LL;
  *((_QWORD *)v8 + 1) = a1;
  DeviceProperty = IoGetDeviceProperty(
                     PhysicalDeviceObject,
                     DevicePropertyBusTypeGuid,
                     0x10u,
                     &PropertyBuffer,
                     &ResultLength);
  if ( DeviceProperty >= 0 )
  {
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_INTERNAL, 0x10uLL) )
    {
      IntegerData = Internal;
LABEL_10:
      v18 = IntegerData;
      goto LABEL_27;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_PCMCIA, 0x10uLL) )
    {
      IntegerData = PCMCIABus;
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_PCI, 0x10uLL) )
    {
      IntegerData = PCIBus;
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_USB, 0x10uLL) )
    {
      IntegerData = Vmcs;
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_IRDA, 0x10uLL) )
    {
      IntegerData = ACPIBus;
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_ISAPNP, 0x10uLL) )
    {
      IntegerData = PNPISABus;
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_1394, 0x10uLL) )
    {
      goto LABEL_10;
    }
    if ( !memcmp(&PropertyBuffer, &GUID_BUS_TYPE_EISA, 0x10uLL) )
    {
      IntegerData = Eisa;
      goto LABEL_10;
    }
  }
  IntegerData = v18;
  if ( v18 == 1 )
  {
    v12 = IoGetDeviceProperty(a1->PhysicalDeviceObject, DevicePropertyLegacyBusType, 4u, &v18, &ResultLength);
    IntegerData = v18;
    DeviceProperty = v12;
  }
  if ( DeviceProperty < 0 )
  {
    goto LABEL_29;
  }
LABEL_27:
  if ( IntegerData == Isa || IntegerData == PCMCIABus )
  {
LABEL_29:
    *((_DWORD *)P[0] + 4) |= 1u;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &Keyword, NdisParameterInteger);
    *((_DWORD *)P[0] + 4) &= ~1u;
    if ( Status )
    {
      IntegerData = v18;
    }
    else
    {
      IntegerData = ParameterValue->ParameterData.IntegerData;
      v18 = IntegerData;
    }
  }
  if ( IntegerData == PCIBus || IntegerData == PCMCIABus )
  {
    Status = ndisQueryBusInterface(a1);
    v9 = Status;
    if ( Status )
    {
      goto LABEL_67;
    }
    IntegerData = v18;
  }
  if ( (unsigned int)(IntegerData - 2) <= 1 )
  {
    v9 = -1073741637;
  }
  else
  {
    a1->BusType = IntegerData;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v26, NdisParameterInteger);
    if ( Status )
    {
      if ( (a1->PnPFlags & 0x200000) != 0 )
      {
        a1->PnPCapabilities = ndisDefaultPnPCapabilities | 0x10000000;
      }
    }
    else
    {
      a1->PnPCapabilities = ParameterValue->ParameterData.IntegerData;
    }
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) != 0LL )
    {
      a1->PnPCapabilities &= 0x10000100u;
    }
    if ( IoGetDeviceProperty(a1->PhysicalDeviceObject, DevicePropertyBusNumber, 4u, &v21, &ResultLength) >= 0
      || (NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v27, NdisParameterInteger), Status) )
    {
      v13 = v21;
    }
    else
    {
      v13 = ParameterValue->ParameterData.IntegerData;
      v21 = v13;
    }
    a1->BusNumber = v13;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v28, NdisParameterHexInteger);
    if ( !Status && ParameterValue->ParameterData.IntegerData )
    {
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x40000000u);
      a1->InfoFlags |= 0x4000u;
    }
    NdisReadConfiguration(
      &Status,
      &ParameterValue,
      &ConfigurationHandle,
      &MediaDisconnectTimeOutStr,
      NdisParameterHexInteger);
    if ( !Status )
    {
      v3 = ParameterValue->ParameterData.IntegerData;
      if ( v3 )
      {
        if ( v3 > 0xFFFF )
        {
          LOWORD(v3) = -1;
        }
      }
      else
      {
        LOWORD(v3) = 1;
      }
    }
    a1->MediaDisconnectTimeOut = v3;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &AoAcTestStr, NdisParameterHexInteger);
    if ( !Status && ParameterValue->ParameterData.IntegerData )
    {
      a1->FilterPnPFlags |= 0x200u;
      ndisAoAcTest = 1;
    }
    ndisReadPMRegistry(&ConfigurationHandle, a1);
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v29, NdisParameterInteger);
    if ( !Status )
    {
      v14 = ParameterValue;
      if ( ParameterValue->ParameterData.StringData.Length > 0x80u )
      {
        ParameterValue->ParameterData.IntegerData = 128;
        v14 = ParameterValue;
      }
      Length = v14->ParameterData.StringData.Length;
    }
    a1->SGMapRegistersNeeded = Length;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v30, NdisParameterHexInteger);
    if ( !Status )
    {
      a1->DriverVerifyFlags = ParameterValue->ParameterData.IntegerData;
    }
    v8[4] = 0;
    ndisReadOffloadRegistry(a1);
    ndisReadSoftwareTimestampSettings(&ConfigurationHandle, a1);
    v9 = 0;
  }
LABEL_67:
  while ( 1 )
  {
    v15 = P[1];
    if ( !P[1] )
    {
      break;
    }
    P[1] = *(PVOID *)P[1];
    ExFreePoolWithTag(v15, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  return v9;
}
