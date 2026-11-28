/*
 * XREFs of PciVerifierEnsureTreeConsistancy @ 0x14003CC64
 * Callers:
 *     PciVerifierProfileChangeCallback @ 0x14008C3F0 (PciVerifierProfileChangeCallback.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 */

void PciVerifierEnsureTreeConsistancy()
{
  _QWORD *i; // rsi
  __int64 BusInSegment; // rdi
  __int64 j; // rbx
  char v3; // cl
  unsigned int v4; // r9d
  unsigned int v5; // ecx
  unsigned __int8 v6[80]; // [rsp+30h] [rbp-58h] BYREF

  memset(v6, 0, 0x48uLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    BusInSegment = i[2];
LABEL_4:
    if ( BusInSegment )
    {
      KeWaitForSingleObject((PVOID)(BusInSegment + 200), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(BusInSegment + 184); ; j = *(_QWORD *)(j + 152) )
      {
        if ( !j )
        {
          KeSetEvent((PRKEVENT)(BusInSegment + 200), 0, 0);
          BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
          goto LABEL_4;
        }
        v3 = *(_BYTE *)(j + 52);
        if ( (v3 == 1 || v3 == 2) && (*(_DWORD *)(j + 1712) & 0x100LL) != 0 && *(_DWORD *)(j + 1368) != 4 )
        {
          v4 = 72;
          if ( v3 != 2 )
            v4 = 64;
          PciReadDeviceConfig(j, v6, 0, v4);
          KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
          if ( v6[24] != (unsigned __int8)*(_DWORD *)(j + 32)
            || v6[25] != *(_BYTE *)(j + 1360)
            || v6[26] != *(_BYTE *)(j + 1361) )
          {
            if ( !PciVerifierRetrieveFailureData(1) )
            {
              KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
              KeSetEvent((PRKEVENT)(BusInSegment + 200), 0, 0);
              goto LABEL_24;
            }
            if ( PciVerifierRoutines )
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(
                *(_QWORD *)(j + 128),
                246LL,
                v5);
          }
          KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
        }
      }
    }
  }
LABEL_24:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
}
