/*
 * XREFs of PciVerifierEnsureTreeConsistancy @ 0x1C0018704
 * Callers:
 *     PciVerifierProfileChangeCallback @ 0x1C004CB50 (PciVerifierProfileChangeCallback.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x1C0004A78 (PciNextBusInSegment.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000665C (PciVerifierRetrieveFailureData.c)
 */

void PciVerifierEnsureTreeConsistancy()
{
  _QWORD *i; // rsi
  __int64 BusInSegment; // rdi
  __int64 j; // rbx
  char v3; // cl
  unsigned int v4; // r9d
  _DWORD *FailureData; // rax
  _BYTE v6[80]; // [rsp+40h] [rbp-58h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    BusInSegment = i[2];
    if ( BusInSegment )
    {
      while ( 2 )
      {
        KeWaitForSingleObject((PVOID)(BusInSegment + 120), Executive, 0, 0, 0LL);
        for ( j = *(_QWORD *)(BusInSegment + 104); j; j = *(_QWORD *)(j + 88) )
        {
          v3 = *(_BYTE *)(j + 44);
          if ( (unsigned __int8)(v3 - 1) <= 1u && (*(_DWORD *)(j + 1424) & 0x100LL) != 0 && *(_DWORD *)(j + 1024) != 4 )
          {
            v4 = 64;
            if ( v3 == 2 )
              v4 = 72;
            PciReadDeviceConfig(j, v6, 0, v4);
            KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.DeviceObject, Executive, 0, 0, 0LL);
            if ( v6[24] != (unsigned __int8)*(_DWORD *)(j + 24)
              || v6[25] != *(_BYTE *)(j + 1016)
              || v6[26] != *(_BYTE *)(j + 1017) )
            {
              FailureData = PciVerifierRetrieveFailureData(1);
              if ( !FailureData )
              {
                KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.DeviceObject, 0, 0);
                KeSetEvent((PRKEVENT)(BusInSegment + 120), 0, 0);
                goto LABEL_22;
              }
              VfFailSystemBIOS(
                246LL,
                1LL,
                (unsigned int)FailureData[1],
                FailureData + 2,
                *((_QWORD *)FailureData + 2),
                "%DevObj",
                *(_QWORD *)(j + 64));
            }
            KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.DeviceObject, 0, 0);
          }
        }
        KeSetEvent((PRKEVENT)(BusInSegment + 120), 0, 0);
        BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
        if ( BusInSegment )
          continue;
        break;
      }
    }
  }
LABEL_22:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
