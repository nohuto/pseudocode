/*
 * XREFs of UnregisterCompositeDevice @ 0x140027D28
 * Callers:
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 */

void __fastcall UnregisterCompositeDevice(__int64 a1)
{
  PIRP Irp; // rax
  int v3; // edx
  _IRP *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v6; // edx
  int v7; // ecx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v4 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784135;
    v7 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v4);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v6,
          8,
          77,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          v7);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1361) = 0;
    }
    IoFreeIrp(v4);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v3,
      8,
      76,
      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      -1073741670);
  }
}
