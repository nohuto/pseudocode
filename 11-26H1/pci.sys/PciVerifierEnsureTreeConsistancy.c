/*
 * XREFs of PciVerifierEnsureTreeConsistancy
 * Callers:
 *     PciVerifierProfileChangeCallback
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     PciNextBusInSegment
 *     PciReadDeviceConfig
 *     PciVerifierRetrieveFailureData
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
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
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
          {
            v4 = 64;
          }
          PciReadDeviceConfig(j, v6, 0, v4);
          KeWaitForSingleObject(&PciBusLock, Executive, 0, 0, 0LL);
          if ( v6[24] != (unsigned __int8)*(_DWORD *)(j + 32)
            || v6[25] != *(_BYTE *)(j + 1360)
            || v6[26] != *(_BYTE *)(j + 1361) )
          {
            if ( !PciVerifierRetrieveFailureData(1) )
            {
              KeSetEvent(&PciBusLock, 0, 0);
              KeSetEvent((PRKEVENT)(BusInSegment + 200), 0, 0);
              goto LABEL_24;
            }
            if ( PciVerifierRoutines )
            {
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(
                *(_QWORD *)(j + 128),
                246LL,
                v5);
            }
          }
          KeSetEvent(&PciBusLock, 0, 0);
        }
      }
    }
  }
LABEL_24:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
