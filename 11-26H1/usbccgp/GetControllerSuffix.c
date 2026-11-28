/*
 * XREFs of GetControllerSuffix @ 0x14001088C
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     CallNextDriverSync @ 0x140027F40 (CallNextDriverSync.c)
 */

char __fastcall GetControllerSuffix(_WORD *a1, __int64 a2)
{
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v8; // eax
  int v9; // edx

  *a1 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 40LL) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2232251;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a1;
    v8 = CallNextDriverSync(*(_QWORD *)(a2 + 232), Irp, 0LL);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL),
        v9,
        8,
        66,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        v8);
    }
    IoFreeIrp(v6);
    if ( *a1 )
      return 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL),
      v5,
      8,
      67,
      (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
  }
  return 0;
}
