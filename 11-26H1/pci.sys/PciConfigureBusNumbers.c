/*
 * XREFs of PciConfigureBusNumbers
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciCanDisableDevice
 *     PciCaptureBusNumbers
 *     PciDisconnectDevice
 *     PciFitBridge
 *     PciMaximumBusNumbersToCapture
 *     PciPreScanBus
 *     PciWriteDeviceConfig
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  int v1; // edx
  RTL_BITMAP *v2; // r13
  __int64 v4; // rdi
  char v5; // r12
  char v6; // r14
  unsigned __int8 v7; // bp
  __int64 i; // r8
  unsigned __int8 v9; // al
  unsigned __int8 v10; // dl
  __int64 v11; // rax
  ULONG v12; // ebx
  __int64 v13; // rcx
  __int64 j; // rbx
  unsigned __int8 v15; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 324);
  v2 = (RTL_BITMAP *)(a1 + 336);
  v15 = 0;
  RtlClearBits(
    (PRTL_BITMAP)(a1 + 336),
    (unsigned __int8)v1 + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 328) - (unsigned __int8)v1);
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL),
    (unsigned __int8)*(_DWORD *)(a1 + 324) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 328) - (unsigned __int8)*(_DWORD *)(a1 + 324));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( v4 )
  {
    if ( *(_BYTE *)(v4 + 52) )
    {
      v11 = *(_QWORD *)(v4 + 1712);
      if ( (v11 & 0x100) != 0 )
      {
        ++v5;
        if ( (v11 & 2) != 0 )
        {
          v12 = *(unsigned __int8 *)(v4 + 1360);
          RtlSetBits(v2, v12, *(unsigned __int8 *)(v4 + 1361) - v12 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL), v12);
          ++v6;
        }
        else
        {
          v15 = 0;
          PciWriteDeviceConfig(v4, &v15, 0x18u, 1u);
          PciWriteDeviceConfig(v4, &v15, 0x19u, 1u);
          PciWriteDeviceConfig(v4, &v15, 0x1Au, 1u);
          if ( (unsigned int)PciCanDisableDevice(v4) != 3 )
          {
            PciDisconnectDevice(v13);
          }
        }
      }
    }
    v4 = *(_QWORD *)(v4 + 152);
  }
  for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1712) & 0x100LL) != 0 )
    {
      v9 = PciMaximumBusNumbersToCapture(i);
      v10 = v7;
      if ( v9 > v7 )
      {
        v10 = v9;
      }
      v7 = v10;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    PciCaptureBusNumbers(a1, v7);
  }
  if ( v5 != v6 )
  {
    if ( v6 || v7 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a1 + 184); j; j = *(_QWORD *)(j + 152) )
      {
        if ( *(_BYTE *)(j + 52) && (*(_DWORD *)(j + 1712) & 0x102) == 0x100LL )
        {
          PciFitBridge(a1, j);
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      PciPreScanBus(a1, 1);
    }
  }
}
