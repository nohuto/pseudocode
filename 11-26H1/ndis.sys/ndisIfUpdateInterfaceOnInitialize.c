/*
 * XREFs of ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisIfGetRcvAddressFromMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memcmp
 *     memmove
 *     NdisCloseConfiguration
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisIfUpdateInterfaceOnInitialize(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a3)
{
  unsigned int IntegerData; // edi
  NDIS_STATUS v7; // eax
  __int64 v8; // rdx
  PVOID v9; // r13
  unsigned int updated; // r15d
  unsigned int v11; // ecx
  unsigned int MacAddressLength; // edi
  size_t v13; // rsi
  size_t v14; // r8
  size_t v15; // r8
  unsigned __int16 v16; // ax
  size_t v17; // r8
  unsigned __int16 v18; // ax
  _NDIS_MEDIUM MediaType; // eax
  char v20; // si
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // eax
  KIRQL v22; // dl
  KIRQL v23; // di
  unsigned __int8 *p_NetLuid; // rax
  unsigned __int8 ifDeviceWakeUpEnable; // [rsp+50h] [rbp-68h]
  PVOID ConfigurationHandle; // [rsp+58h] [rbp-60h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+60h] [rbp-58h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+68h] [rbp-50h] BYREF
  char v30; // [rsp+C0h] [rbp+8h]
  int Status; // [rsp+D8h] [rbp+20h] BYREF

  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  LOBYTE(IntegerData) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  ParameterValue = 0LL;
  v30 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3);
  }
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = 0;
  v7 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v9 = ConfigurationHandle;
  updated = v7;
  Status = v7;
  if ( !v7 )
  {
    NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &NdisDeviceTypeStr, NdisParameterInteger);
    if ( !Status )
    {
      IntegerData = ParameterValue->ParameterData.IntegerData;
    }
    updated = 0;
    LOBYTE(Status) = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    v11 = 0;
    a2->AccessType = a3->AccessType;
    a2->DirectionType = a3->DirectionType;
    a2->ifConnectorPresent = a3->IfConnectorPresent;
    a2->ConnectionType = a3->ConnectionType;
    a2->ifMtu = a3->MtuSize;
    a2->Flags = 0;
    if ( (a1->PnPFlags & 0x200000) != 0 )
    {
      a2->Flags = 1;
      v11 = 1;
    }
    if ( (a1->PnPFlags & 0x8000000) != 0 )
    {
      v11 |= 2u;
      a2->Flags = v11;
    }
    if ( (a1->PnPFlags & 0x400000) != 0 )
    {
      v11 |= 0x20u;
      a2->Flags = v11;
    }
    if ( (IntegerData & 1) != 0 )
    {
      v11 |= 0x40u;
      a2->Flags = v11;
    }
    if ( (a1->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a1->FilterPnPFlags & 0x200) != 0 )
    {
      v11 |= 0x100u;
      a2->Flags = v11;
    }
    a2->ifFlags = v11;
    MacAddressLength = a3->MacAddressLength;
    v13 = 32LL;
    if ( a2->ifPhysAddress.Length != (_WORD)MacAddressLength )
    {
      goto LABEL_23;
    }
    v14 = 32LL;
    if ( MacAddressLength < 0x20 )
    {
      v14 = a3->MacAddressLength;
    }
    if ( memcmp(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v14) )
    {
      goto LABEL_23;
    }
    v15 = 32LL;
    if ( MacAddressLength < 0x20 )
    {
      v15 = MacAddressLength;
    }
    if ( memcmp(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v15) )
    {
LABEL_23:
      v30 = 1;
    }
    v16 = 32;
    if ( MacAddressLength < 0x20 )
    {
      v16 = MacAddressLength;
    }
    a2->ifPhysAddress.Length = v16;
    if ( a3->MacAddressLength >= 0x20u )
    {
      v17 = 32LL;
    }
    else
    {
      v17 = a3->MacAddressLength;
    }
    memmove(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v17);
    v18 = 32;
    if ( a3->MacAddressLength < 0x20u )
    {
      v18 = a3->MacAddressLength;
    }
    a2->PermanentPhysAddress.Length = v18;
    if ( a3->MacAddressLength < 0x20u )
    {
      v13 = a3->MacAddressLength;
    }
    memmove(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v13);
    a2->XmitLinkSpeed = a3->XmitLinkSpeed;
    a2->RcvLinkSpeed = a3->RcvLinkSpeed;
    a2->MediaConnectState = a3->MediaConnectState;
    a2->MediaDuplexState = a3->MediaDuplexState;
    a2->SupportedStatistics = a3->SupportedStatistics;
    MediaType = a3->MediaType;
    if ( a2->MediaType == MediaType )
    {
      v20 = 0;
    }
    else
    {
      a2->MediaType = MediaType;
      v20 = 1;
    }
    PhysicalMediumType = a3->PhysicalMediumType;
    if ( a2->PhysicalMediumType != PhysicalMediumType )
    {
      a2->PhysicalMediumType = PhysicalMediumType;
      v20 = 1;
    }
    v22 = Status;
    ifDeviceWakeUpEnable = a2->ifDeviceWakeUpEnable;
    a2->ifDeviceWakeUpEnable = a1->PMCapabilities61.Flags & 1;
    KeReleaseSpinLock(&ndisIfListLock, v22);
    ndisIfUpdateInterfaceHiddenFlag(a2, (a1->PnPFlags & 0x1000) != 0);
    if ( a2->Source == NdisIfBlockSourcePersistedNetSetup )
    {
      if ( (v20 || v30) && (int)ndisIfWriteBackPersistedInterface(a2) < 0 )
      {
        updated = -1073741823;
        goto LABEL_41;
      }
LABEL_39:
      v23 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
      a1->MiniportThread = KeGetCurrentThread();
      ndisIfSetInterfaceState(a1, 0, v23);
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v23);
      ndisNsiSyncMiniportOperStatusNotification(a1);
      ndisNsiSyncMiniportMediaConnectStateNotification((__int64)a1);
      ndisIfGetRcvAddressFromMiniport(a1);
      if ( ifDeviceWakeUpEnable != a2->ifDeviceWakeUpEnable )
      {
        ndisNsiScheduleIfBlockRodChangeNotification(
          a2,
          (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&a2->ifDeviceWakeUpEnable,
          1,
          641);
      }
      goto LABEL_41;
    }
    p_NetLuid = (unsigned __int8 *)&a2->NetLuid;
    if ( v20 )
    {
      updated = ndisIfUpdatePersistedInterfaceInfo(
                  (unsigned __int8 *)&a2->NetLuid,
                  8,
                  1076,
                  (unsigned __int8 *)&a2->MediaType);
      if ( updated )
      {
        goto LABEL_41;
      }
      p_NetLuid = (unsigned __int8 *)&a2->NetLuid;
    }
    if ( !v30 )
    {
      goto LABEL_39;
    }
    updated = ndisIfUpdatePersistedInterfaceInfo(p_NetLuid, 68, 1088, (unsigned __int8 *)&a2->ifPhysAddress);
    if ( !updated )
    {
      goto LABEL_39;
    }
  }
LABEL_41:
  if ( v9 )
  {
    NdisCloseConfiguration(v9);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x16u,
      0x11u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3,
      updated);
  }
  return updated;
}
