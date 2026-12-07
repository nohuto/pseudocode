/*
 * XREFs of EtwpTraceOpticalIoInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpGetScsiPassThroughCdb
 *     EtwTraceKernelEvent
 */

void __fastcall EtwpTraceOpticalIoInit(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  UCHAR MajorFunction; // dl
  ULONG_PTR *ScsiPassThroughCdb; // rax
  char v5; // cl
  __int16 v6; // r9
  PETHREAD Thread; // rax
  int CurrentRunTime; // ecx
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v10 = 0LL;
  v9 = 0LL;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction == 3 )
  {
    goto LABEL_11;
  }
  if ( MajorFunction == 4 )
  {
    goto LABEL_10;
  }
  if ( MajorFunction != 9 )
  {
    if ( MajorFunction != 14 )
    {
      return;
    }
    ScsiPassThroughCdb = EtwpGetScsiPassThroughCdb(a1);
    if ( !ScsiPassThroughCdb )
    {
      return;
    }
    v5 = *(_BYTE *)ScsiPassThroughCdb;
    if ( ((*(_BYTE *)ScsiPassThroughCdb - 40) & 0x7F) != 0 )
    {
      if ( ((v5 - 42) & 0x7F) != 0 )
      {
        if ( v5 != 53 )
        {
          return;
        }
        goto LABEL_9;
      }
LABEL_10:
      v6 = 315;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 314;
    goto LABEL_12;
  }
LABEL_9:
  v6 = 316;
LABEL_12:
  Thread = a1->Tail.Overlay.Thread;
  *(_QWORD *)&v9 = a1;
  if ( Thread )
  {
    CurrentRunTime = Thread[1].CurrentRunTime;
  }
  else
  {
    CurrentRunTime = -1;
  }
  DWORD2(v9) = CurrentRunTime;
  *(_QWORD *)&v10 = &v9;
  *((_QWORD *)&v10 + 1) = 12LL;
  EtwTraceKernelEvent((__int64)&v10, 1u, 0x80000002, v6, 0x601903u);
}
