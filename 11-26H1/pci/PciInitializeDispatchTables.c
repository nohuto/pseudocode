/*
 * XREFs of PciInitializeDispatchTables @ 0x1400ADCEC
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *PciInitializeDispatchTables())(__int64 a1, __int64 a2)
{
  unsigned int v0; // r8d
  __int64 (__fastcall **v1)(PVOID); // rdx
  unsigned int i; // ecx
  __int64 (__fastcall *v3)(PVOID); // rax
  unsigned int v4; // ecx
  __int64 (__fastcall **v5)(); // rdx
  __int64 (__fastcall *v6)(); // rax
  unsigned int v7; // ecx
  _QWORD *v8; // rdx
  void *v9; // rax
  unsigned int v10; // ecx
  __int64 (__fastcall **v11)(PIRP); // rdx
  __int64 (__fastcall *v12)(PIRP); // rax
  unsigned int v13; // ecx
  __int64 (__fastcall **v14)(); // rdx
  __int64 (__fastcall *v15)(); // rax
  __int64 (__fastcall **v16)(); // rcx
  __int64 (__fastcall *v17)(); // rax
  __int64 (__fastcall *result)(__int64, __int64); // rax

  v0 = 0;
  v1 = &off_140058C78;
  for ( i = 0; i < 0x1B; ++i )
  {
    if ( i > 0xB )
    {
      if ( i <= 0x14 )
      {
        switch ( i )
        {
          case 0x14u:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryDeviceState;
            goto LABEL_48;
          case 0xCu:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryDeviceText;
            goto LABEL_48;
          case 0xFu:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_ReadConfig;
            goto LABEL_48;
          case 0x10u:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_WriteConfig;
            goto LABEL_48;
          case 0x11u:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_Eject;
            goto LABEL_48;
          case 0x13u:
            v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryId;
            goto LABEL_48;
        }
LABEL_43:
        v3 = (__int64 (__fastcall *)(PVOID))PciIrpNotSupported;
        goto LABEL_48;
      }
      switch ( i )
      {
        case 0x15u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryBusInformation;
          break;
        case 0x16u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_DeviceUsageNotification;
          break;
        case 0x17u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_SurpriseRemoval;
          break;
        case 0x19u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_DeviceEnumerated;
          break;
        default:
          goto LABEL_43;
      }
    }
    else if ( i == 11 )
    {
      v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryResourceRequirements;
    }
    else if ( i > 5 )
    {
      switch ( i )
      {
        case 6u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_CancelStop;
          break;
        case 7u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryDeviceRelations;
          break;
        case 8u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryInterface;
          break;
        case 9u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryCapabilities;
          break;
        default:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryResources;
          break;
      }
    }
    else if ( i == 5 )
    {
      v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryStop;
    }
    else if ( i )
    {
      switch ( i )
      {
        case 1u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_QueryRemove;
          break;
        case 2u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_Remove;
          break;
        case 3u:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_CancelRemove;
          break;
        default:
          v3 = (__int64 (__fastcall *)(PVOID))PciDevice_Stop;
          break;
      }
    }
    else
    {
      v3 = (__int64 (__fastcall *)(PVOID))PciDevice_Start;
    }
LABEL_48:
    *v1 = v3;
    v1 += 3;
  }
  v4 = 0;
  v5 = &off_140058F08;
  do
  {
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        v6 = (__int64 (__fastcall *)())PciDevice_SetPower;
      }
      else if ( v4 == 3 )
      {
        v6 = PciDevice_QueryPower;
      }
      else
      {
        v6 = PciIrpNotSupported;
      }
    }
    else
    {
      v6 = (__int64 (__fastcall *)())PciDevice_WaitWake;
    }
    *v5 = v6;
    ++v4;
    v5 += 3;
  }
  while ( v4 < 5 );
  v7 = 0;
  v8 = &off_140058478;
  do
  {
    if ( v7 > 7 )
    {
      switch ( v7 )
      {
        case 8u:
          v9 = PciBus_QueryInterface;
          break;
        case 9u:
          v9 = PciBus_QueryCapabilities;
          break;
        case 0xDu:
          v9 = PciBus_FilterResourceRequirements;
          break;
        case 0x14u:
          v9 = PciBus_QueryDeviceState;
          break;
        case 0x16u:
          v9 = PciBus_DeviceUsageNotification;
          break;
        case 0x17u:
          v9 = PciBus_SurpriseRemoval;
          break;
        case 0x18u:
          v9 = PciBus_QueryLegacyBusInformation;
          break;
        default:
          v9 = PciIrpNotSupported;
          break;
      }
    }
    else if ( v7 == 7 )
    {
      v9 = PciBus_QueryDeviceRelations;
    }
    else if ( v7 )
    {
      switch ( v7 )
      {
        case 1u:
          v9 = PciBus_QueryRemove;
          break;
        case 2u:
          v9 = PciBus_Remove;
          break;
        case 3u:
          v9 = PciBus_CancelRemove;
          break;
        case 4u:
          v9 = PciBus_Stop;
          break;
        case 5u:
          v9 = PciBus_QueryStop;
          break;
        default:
          v9 = PciBus_CancelStop;
          break;
      }
    }
    else
    {
      v9 = PciBus_Start;
    }
    *v8 = v9;
    ++v7;
    v8 += 3;
  }
  while ( v7 < 0x1B );
  v10 = 0;
  v11 = &off_140058A28;
  do
  {
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v12 = (__int64 (__fastcall *)(PIRP))PciBus_SetPower;
      }
      else if ( v10 == 3 )
      {
        v12 = (__int64 (__fastcall *)(PIRP))PciBus_QueryPower;
      }
      else
      {
        v12 = (__int64 (__fastcall *)(PIRP))PciIrpNotSupported;
      }
    }
    else
    {
      v12 = (__int64 (__fastcall *)(PIRP))PciBus_WaitWake;
    }
    *v11 = v12;
    ++v10;
    v11 += 3;
  }
  while ( v10 < 5 );
  v13 = 0;
  v14 = &off_140059028;
  do
  {
    if ( v13 )
    {
      switch ( v13 )
      {
        case 1u:
          v15 = (__int64 (__fastcall *)())PciRcec_QueryRemove;
          break;
        case 2u:
          v15 = (__int64 (__fastcall *)())PciRcec_Remove;
          break;
        case 3u:
          v15 = (__int64 (__fastcall *)())PciRcec_CancelRemove;
          break;
        case 4u:
          v15 = (__int64 (__fastcall *)())PciRcec_Stop;
          break;
        case 5u:
          v15 = (__int64 (__fastcall *)())PciRcec_QueryStop;
          break;
        case 6u:
          v15 = (__int64 (__fastcall *)())PciRcec_CancelStop;
          break;
        case 0xDu:
          v15 = (__int64 (__fastcall *)())PciRcec_FilterResourceRequirements;
          break;
        case 0x17u:
          v15 = (__int64 (__fastcall *)())PciRcec_SurpriseRemoval;
          break;
        default:
          v15 = PciIrpNotSupported;
          break;
      }
    }
    else
    {
      v15 = (__int64 (__fastcall *)())PciRcec_Start;
    }
    *v14 = v15;
    ++v13;
    v14 += 3;
  }
  while ( v13 < 0x1B );
  v16 = &off_140058FA8;
  do
  {
    if ( v0 == 2 )
    {
      v17 = (__int64 (__fastcall *)())PciRcec_SetPower;
    }
    else if ( v0 == 3 )
    {
      v17 = (__int64 (__fastcall *)())PciRcec_QueryPower;
    }
    else
    {
      v17 = PciIrpNotSupported;
    }
    *v16 = v17;
    ++v0;
    v16 += 3;
  }
  while ( v0 < 5 );
  PciType0HeaderOperations = (__int64 (__fastcall *)())PciType0_GetRequirements;
  off_140058428 = PciType0_GetResources;
  off_140058430[0] = (__int64 (__fastcall *)())PciType0_SetResources;
  PciType1HeaderOperations = (__int64 (__fastcall *)())PciType1_GetRequirements;
  off_140058440 = PciType1_GetResources;
  off_140058448 = (__int64 (__fastcall *)())PciType1_SetResources;
  PciType2HeaderOperations = PciType2_GetRequirements;
  off_140058458 = PciType2_GetResources;
  result = PciType2_SetResources;
  off_140058460 = (__int64 (__fastcall *)())PciType2_SetResources;
  return result;
}
