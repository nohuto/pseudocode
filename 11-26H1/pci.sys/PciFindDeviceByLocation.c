/*
 * XREFs of PciFindDeviceByLocation
 * Callers:
 *     ExpressBridgeFindPcTriggeredDevice
 *     PciAssignSlotResources
 *     PciCtrlFindDeviceByDeviceIdentifier
 * Callees:
 *     PciNextBusInSegment
 */

__int64 __fastcall PciFindDeviceByLocation(__int16 a1, unsigned __int8 a2, int a3, int a4, char a5, _QWORD *a6)
{
  __int64 v10; // r15
  __int64 *i; // rdx
  __int64 j; // rdi
  __int64 k; // rbx
  int v14; // ecx

  if ( a6 )
  {
    *a6 = 0LL;
  }
  v10 = 0LL;
  if ( !a5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  }
  for ( i = *(__int64 **)&PciSegmentList; i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        if ( *(_BYTE *)(j + 324) == a2 )
        {
          if ( !a5 )
          {
            KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
          }
          for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
          {
            v14 = *(_DWORD *)(k + 36);
            if ( (v14 & 0x1F) == a3 && (unsigned __int8)v14 >> 5 == a4 )
            {
              if ( !a5 && a6 )
              {
                if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(k + 176), 0LL, File, 1u, 0x20u) < 0 )
                {
                  goto LABEL_29;
                }
                *a6 = k + 176;
              }
              v10 = k;
              break;
            }
          }
          if ( a5 )
          {
            return v10;
          }
LABEL_29:
          KeSetEvent((PRKEVENT)(j + 200), 0, 0);
          goto LABEL_22;
        }
      }
    }
  }
LABEL_22:
  if ( !a5 )
  {
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v10;
}
