/*
 * XREFs of HidpGetDeviceDescriptor @ 0x18003CC88
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x18003C5C4 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x180012C3C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C (TraceLoggingIoAllocateIrpFailed.c)
 *     GetHidReportDescriptor @ 0x180039C04 (GetHidReportDescriptor.c)
 *     HidpCallDriverSynchronous @ 0x18003D1F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetDeviceDescriptor(char *a1)
{
  char *v2; // rbx
  PIRP Irp; // rax
  __int64 v4; // r8
  _IRP *v5; // rsi
  unsigned int HidReportDescriptor; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v9; // r8
  _IO_STACK_LOCATION *v10; // rcx
  __int64 v11; // rcx
  const char *v12; // r8
  __int64 v13; // rdx

  v2 = a1 + 92;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)a1 + 76LL), 0);
  v5 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720899;
    Irp->UserBuffer = v2;
    CurrentStackLocation[-1].Parameters.Read.Length = 9;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    if ( !(unsigned int)HidpCallDriverSynchronous(*(_QWORD *)a1, Irp, v4) )
    {
      if ( v5->IoStatus.Information != 9 )
      {
        v12 = "Returned size invalid";
        v13 = 720899LL;
        v11 = (__int64)a1;
        goto LABEL_12;
      }
      v10 = v5->Tail.Overlay.CurrentStackLocation;
      v10[-1].Parameters.Read.ByteOffset.LowPart = 720935;
      v5->UserBuffer = a1 + 104;
      v10[-1].Parameters.Read.Length = 32;
      if ( (int)HidpCallDriverSynchronous(*(_QWORD *)a1, v5, v9) >= 0 )
      {
        v11 = (__int64)a1;
        if ( v2[6] == 34 )
        {
          HidReportDescriptor = GetHidReportDescriptor((__int64)a1, (__int64)v5, *(unsigned __int16 *)(v2 + 7));
LABEL_10:
          IoFreeIrp(v5);
          return HidReportDescriptor;
        }
        v12 = "Returned non-report descriptor";
        v13 = 720935LL;
LABEL_12:
        HidReportDescriptor = -1073741668;
        TraceLoggingIrpIoctlFailed(v11, v13, (__int64)v12);
        goto LABEL_10;
      }
    }
    HidReportDescriptor = -1073741668;
    goto LABEL_10;
  }
  HidReportDescriptor = -1073741670;
  TraceLoggingIoAllocateIrpFailed();
  return HidReportDescriptor;
}
