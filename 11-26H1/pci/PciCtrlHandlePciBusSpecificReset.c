/*
 * XREFs of PciCtrlHandlePciBusSpecificReset @ 0x140077338
 * Callers:
 *     PciCtrlHandleDeviceResetResetInterface @ 0x140076F10 (PciCtrlHandleDeviceResetResetInterface.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciCtrlGetBusSpecificResetInfo @ 0x14007693C (PciCtrlGetBusSpecificResetInfo.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 */

__int64 __fastcall PciCtrlHandlePciBusSpecificReset(
        _QWORD *a1,
        unsigned int a2,
        __int64 *a3,
        char a4,
        NTSTRSAFE_PWSTR pszDest)
{
  const wchar_t *v8; // rdx
  unsigned int v9; // ebx
  int BusSpecificResetInfo; // eax
  PVOID v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  const wchar_t *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+28h] BYREF

  v18 = 0LL;
  if ( a2 < 2 )
  {
    v8 = L"System does not support DEVICE_RESET_INTERFACE_STANDARD V2+, bus specific reset is not supported (use `flr`, `f"
          "lr_v1`, `pldr` instead).";
LABEL_3:
    v9 = -1073741823;
    PciCtrlSetMessage(pszDest, v8);
    return v9;
  }
  if ( !a1[7] )
  {
    v8 = L"Bogus DEVICE_RESET_INTERFACE_STANDARD found for the device. (V2+ interface does not support QueryBusSpecificResetInfo)";
    goto LABEL_3;
  }
  if ( !a1[8] )
  {
    v8 = L"Bogus DEVICE_RESET_INTERFACE_STANDARD found for the device. (V2+ interface does not support DeviceBusSpecificReset)";
    goto LABEL_3;
  }
  P = 0LL;
  v20 = 0;
  BusSpecificResetInfo = PciCtrlGetBusSpecificResetInfo((__int64)a1, &v20, &P);
  v11 = P;
  v9 = BusSpecificResetInfo;
  if ( BusSpecificResetInfo < 0 )
  {
    PciCtrlSetMessage(pszDest, L"Failed to get bus specific reset info. Status=0x%x.");
    goto LABEL_42;
  }
  if ( v20 && P )
  {
    v12 = 0LL;
    if ( !v20 )
    {
LABEL_16:
      v14 = L"Cannot find PCI bus specific reset information (is this a PCI device?).";
LABEL_22:
      v9 = -1073741637;
      PciCtrlSetMessage(pszDest, v14);
      goto LABEL_42;
    }
    while ( 1 )
    {
      v13 = 3 * v12;
      if ( *((_QWORD *)P + 3 * v12) == *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1
        && *((_QWORD *)P + 3 * v12 + 1) == *(_QWORD *)GUID_BUS_TYPE_PCI.Data4 )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= v20 )
        goto LABEL_16;
    }
    if ( a4 )
    {
      v9 = 0;
      *a3 = *((_QWORD *)P + 3 * v12 + 2);
      goto LABEL_42;
    }
    v15 = *a3;
    v16 = 64LL;
    if ( (*a3 & 0x40) != 0 )
    {
      if ( (*((_BYTE *)P + 8 * v13 + 16) & 0x40) == 0 )
      {
        v14 = L"SBR In-Place is not supported for this device.";
        goto LABEL_22;
      }
    }
    else
    {
      v16 = 4LL;
      if ( (v15 & 4) != 0 )
      {
        if ( (*((_BYTE *)P + 8 * v13 + 16) & 4) == 0 )
        {
          v14 = L"SBR is not supported for this device.";
          goto LABEL_22;
        }
      }
      else
      {
        v16 = 32LL;
        if ( (v15 & 0x20) != 0 )
        {
          if ( (*((_BYTE *)P + 8 * v13 + 16) & 0x20) == 0 )
          {
            v14 = L"FLR In-Place is not supported for this device.";
            goto LABEL_22;
          }
        }
        else if ( (v15 & 1) != 0 )
        {
          if ( (*((_BYTE *)P + 8 * v13 + 16) & 1) == 0 )
          {
            v14 = L"FLR is not supported for this device.";
            goto LABEL_22;
          }
          v16 = 1LL;
        }
        else
        {
          v16 = 128LL;
          if ( (v15 & 0x80u) == 0LL )
          {
            v16 = 8LL;
            if ( (v15 & 8) == 0 )
            {
              v14 = L"Unknown bus specific reset method.";
              goto LABEL_22;
            }
            if ( (*((_BYTE *)P + 8 * v13 + 16) & 8) == 0 )
            {
              v14 = L"PowerControllerReset is not supported for this device.";
              goto LABEL_22;
            }
          }
          else if ( (*((_BYTE *)P + 8 * v13 + 16) & 0x80) == 0 )
          {
            v14 = L"PowerControllerReset In-Place is not supported for this device.";
            goto LABEL_22;
          }
        }
      }
    }
    v9 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, _QWORD))a1[8])(
           a1[1],
           &GUID_BUS_TYPE_PCI,
           v16,
           &v18,
           0LL);
  }
  else
  {
    PciCtrlSetMessage(pszDest, L"Bogus DEVICE_RESET_INTERFACE_STANDARD found for the device.");
  }
LABEL_42:
  if ( v11 )
    ExFreePoolWithTag(v11, 0x42696350u);
  return v9;
}
