/*
 * XREFs of SubmitUrb @ 0x1400016B8
 * Callers:
 *     GetStringDescriptor @ 0x140001134 (GetStringDescriptor.c)
 *     SendSelectInterfaceUrb @ 0x14000185C (SendSelectInterfaceUrb.c)
 *     ParentCloseConfiguration @ 0x140012A8C (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x140013DBC (GetUniqueIdFromCSInterface.c)
 *     GetMsOsFeatureDescriptor @ 0x1400262B4 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceDescriptor @ 0x140027738 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 * Callees:
 *     CallNextDriverSync @ 0x140027F40 (CallNextDriverSync.c)
 */

__int64 __fastcall SubmitUrb(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  PIRP Irp; // rax
  _IRP *v9; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int v11; // eax
  unsigned int v12; // ebx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v9 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    if ( a6 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 1344) + 216LL);
      if ( v11 != -1 && v11 >= 0x602 )
        CurrentStackLocation[-1].FileObject = a2;
    }
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
    LOBYTE(CurrentStackLocation) = 1;
    v12 = CallNextDriverSync(a1, v9, CurrentStackLocation);
    IoFreeIrp(v9);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v12;
}
