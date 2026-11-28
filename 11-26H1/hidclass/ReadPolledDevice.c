/*
 * XREFs of ReadPolledDevice @ 0x18001E638
 * Callers:
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpPolledTimerDpc @ 0x180009700 (HidpPolledTimerDpc.c)
 * Callees:
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C (TraceLoggingIoAllocateIrpFailed.c)
 */

char __fastcall ReadPolledDevice(__int64 a1, char a2)
{
  __int64 v2; // rsi
  char v5; // bl
  __int64 CollectionDesc; // rbp
  PIRP Irp; // rdi
  unsigned int v8; // ebp
  _BYTE *Pool2; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // rax
  _IO_STACK_LOCATION *v12; // rcx
  int v13; // eax
  int v14; // edx
  int v15; // r8d

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CollectionDesc = GetCollectionDesc(v2 + 32, *(_DWORD *)(a1 + 8));
  if ( CollectionDesc )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 32) + 76LL), 0);
    if ( Irp )
    {
      v8 = *(unsigned __int16 *)(CollectionDesc + 20);
      Pool2 = (_BYTE *)ExAllocatePool2(64LL, v8, 1130654024LL);
      Irp->UserBuffer = Pool2;
      if ( Pool2 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        if ( !**(_BYTE **)(v2 + 208) )
        {
          *Pool2 = 0;
          ++Irp->UserBuffer;
          --v8;
        }
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720907;
        v11 = HidpPolledReadComplete_TimerDriven;
        CurrentStackLocation[-1].Parameters.Read.Length = v8;
        v12 = Irp->Tail.Overlay.CurrentStackLocation;
        Irp->IoStatus.Status = -1073741637;
        if ( !a2 )
          v11 = HidpPolledReadComplete;
        v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v11;
        v12[-1].Context = (void *)a1;
        v12[-1].Control = -32;
        v13 = HidpCallDriver(*(_QWORD *)(v2 + 32), (ULONG_PTR)Irp);
        if ( v13 < 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
            || (LOBYTE(v14) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
          {
            LOBYTE(v14) = 0;
          }
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v14,
              v15,
              *(_QWORD *)(v2 + 704),
              2,
              5,
              11,
              (__int64)&WPP_c51b90a246f13983ca6b2f698eaa9bea_Traceguids,
              *(_QWORD *)(v2 + 32),
              v13);
          }
        }
        return 1;
      }
    }
    else
    {
      TraceLoggingIoAllocateIrpFailed();
    }
  }
  return v5;
}
