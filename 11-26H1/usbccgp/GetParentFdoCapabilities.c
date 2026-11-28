/*
 * XREFs of GetParentFdoCapabilities @ 0x140027584
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 */

__int64 __fastcall GetParentFdoCapabilities(__int64 a1)
{
  PIRP Irp; // rax
  _IRP *v3; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  signed int v5; // ebx
  int v7; // edx
  int v8; // edx
  void *Src; // [rsp+28h] [rbp-20h]
  size_t Size; // [rsp+30h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    memset((void *)(a1 + 136), 0, 0x40uLL);
    *(_WORD *)(a1 + 136) = 64;
    *(_DWORD *)(a1 + 144) = -1;
    *(_WORD *)(a1 + 138) = 1;
    *(_DWORD *)(a1 + 148) = -1;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a1 + 136;
    v3->IoStatus.Status = -1073741637;
    v5 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v3);
    IoFreeIrp(v3);
    if ( v5 < 0 )
    {
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v5, 0, -1610612733, 1196443203, 0LL, Size);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v5;
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v8,
          8,
          39,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          Src);
      }
    }
  }
  else
  {
    LODWORD(Size) = 0;
    v5 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1196443203, 0LL, Size);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 38, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
  }
  return (unsigned int)v5;
}
