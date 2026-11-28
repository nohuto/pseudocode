/*
 * XREFs of PciCtrlQueryDeviceResources @ 0x14002A8B0
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PcipCtrlQueryDeviceResources @ 0x14002AE20 (PcipCtrlQueryDeviceResources.c)
 */

__int64 __fastcall PciCtrlQueryDeviceResources(_QWORD *a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rax
  int v4; // ebx
  _QWORD *i; // rdi
  __int64 j; // rbp
  __int64 k; // rcx
  int v8; // edx

  v1 = (_DWORD *)a1[3];
  if ( v1 && (v3 = a1[23], *(_DWORD *)(v3 + 16) >= 0xCu) && *(_DWORD *)(v3 + 8) >= 0x68u )
  {
    v4 = -1073741275;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
    for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
        for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
        {
          if ( *(_DWORD *)(k + 32) == *v1 )
          {
            v8 = *(_DWORD *)(k + 36);
            if ( (v8 & 0x1F) == v1[1] && (unsigned __int8)v8 >> 5 == v1[2] )
            {
              PcipCtrlQueryDeviceResources(k, v1);
              v4 = 0;
              break;
            }
          }
        }
        KeSetEvent((PRKEVENT)(j + 200), 0, 0);
        if ( v4 >= 0 )
          break;
      }
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
    a1[7] = 104LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
