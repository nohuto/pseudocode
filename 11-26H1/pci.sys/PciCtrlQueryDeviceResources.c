/*
 * XREFs of PciCtrlQueryDeviceResources
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciNextBusInSegment
 *     PcipCtrlQueryDeviceResources
 */

__int64 __fastcall PciCtrlQueryDeviceResources(_IRP *a1)
{
  _IRP *MasterIrp; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  _QWORD *i; // rdi
  __int64 j; // rbp
  __int64 k; // rcx
  int v8; // edx

  MasterIrp = a1->AssociatedIrp.MasterIrp;
  if ( MasterIrp
    && (CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation,
        CurrentStackLocation->Parameters.Create.Options >= 0xC)
    && CurrentStackLocation->Parameters.Read.Length >= 0x68 )
  {
    v4 = -1073741275;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
        for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
        {
          if ( *(_DWORD *)(k + 32) == *(_DWORD *)&MasterIrp->Type )
          {
            v8 = *(_DWORD *)(k + 36);
            if ( (v8 & 0x1F) == *(_DWORD *)&MasterIrp->AllocationProcessorNumber
              && (unsigned __int8)v8 >> 5 == LODWORD(MasterIrp->MdlAddress) )
            {
              PcipCtrlQueryDeviceResources(k, MasterIrp);
              v4 = 0;
              break;
            }
          }
        }
        KeSetEvent((PRKEVENT)(j + 200), 0, 0);
        if ( v4 >= 0 )
        {
          break;
        }
      }
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    a1->IoStatus.Information = 104LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
