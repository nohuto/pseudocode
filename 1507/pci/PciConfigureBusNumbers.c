/*
 * XREFs of PciConfigureBusNumbers @ 0x1C0037490
 * Callers:
 *     PciProcessBus @ 0x1C0037390 (PciProcessBus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     PciMaximumBusNumbersToCapture @ 0x1C000581C (PciMaximumBusNumbersToCapture.c)
 *     PciCanDisableDevice @ 0x1C000FFB8 (PciCanDisableDevice.c)
 *     PciCaptureBusNumbers @ 0x1C0046D6C (PciCaptureBusNumbers.c)
 *     PciFindLargestBusNumberGap @ 0x1C0046ECC (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0046F3C (PciUpdateAncestorSubordinateBuses.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // bp
  char v4; // r15
  unsigned __int8 i; // si
  __int64 j; // r8
  unsigned __int8 v7; // al
  __int64 v8; // rax
  ULONG v9; // ebx
  __int64 k; // rdi
  unsigned __int8 LargestBusNumberGap; // al
  _RTL_BITMAP *v12; // rcx
  unsigned __int8 v13; // si
  char v14; // [rsp+70h] [rbp+8h] BYREF
  char v15; // [rsp+78h] [rbp+10h] BYREF

  RtlClearBits(
    (PRTL_BITMAP)(a1 + 256),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  v4 = 0;
  for ( i = 0; v2; v2 = *(_QWORD *)(v2 + 88) )
  {
    if ( *(_BYTE *)(v2 + 44) )
    {
      v8 = *(_QWORD *)(v2 + 1424);
      if ( (v8 & 0x100) != 0 )
      {
        ++v3;
        if ( (v8 & 2) != 0 )
        {
          v9 = *(unsigned __int8 *)(v2 + 1016);
          RtlSetBits((PRTL_BITMAP)(a1 + 256), v9, *(unsigned __int8 *)(v2 + 1017) - v9 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v9);
          ++v4;
        }
        else
        {
          v14 = 0;
          PciWriteDeviceConfig(v2, (__int64)&v14, 0x18u, 1);
          PciWriteDeviceConfig(v2, (__int64)&v14, 0x19u, 1);
          PciWriteDeviceConfig(v2, (__int64)&v14, 0x1Au, 1);
          if ( (unsigned int)PciCanDisableDevice(v2) != 2 )
            PciDisconnectDevice(v2);
        }
      }
    }
  }
  for ( j = *(_QWORD *)(a1 + 104); j; j = *(_QWORD *)(j + 88) )
  {
    if ( (*(_DWORD *)(j + 1424) & 0x100LL) != 0 )
    {
      v7 = PciMaximumBusNumbersToCapture(j);
      if ( v7 > i )
        i = v7;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( i )
    PciCaptureBusNumbers(a1, i);
  if ( v3 != v4 )
  {
    if ( v4 || i )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(a1 + 104); k; k = *(_QWORD *)(k + 88) )
      {
        if ( *(_BYTE *)(k + 44) )
        {
          if ( (*(_DWORD *)(k + 1424) & 0x102) == 0x100LL )
          {
            LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v15);
            if ( LargestBusNumberGap )
            {
              v12 = (_RTL_BITMAP *)(*(_QWORD *)(k + 72) + 80LL);
              v13 = v15 + (LargestBusNumberGap >> 1);
              *(_BYTE *)(k + 1016) = v13;
              *(_BYTE *)(k + 1017) = v13;
              RtlSetBit(v12, v13);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(k + 80) + 256LL), v13);
              _InterlockedOr64((volatile signed __int64 *)(k + 1424), 2uLL);
              if ( v13 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 248) )
                PciUpdateAncestorSubordinateBuses(a1, v13);
            }
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      PciSpreadBridgesHotplug(a1);
    }
  }
}
