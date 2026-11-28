/*
 * XREFs of HidpIrpMajorDefault @ 0x1800016D8
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x18003EF00 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     GetFdoExtension @ 0x1800018B0 (GetFdoExtension.c)
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180007580 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021370 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2, __int64 a3)
{
  int v4; // edx
  _QWORD *FdoExtension; // rdi
  __int64 v6; // r9
  __int64 v7; // rcx
  char v8; // cl
  __int64 v9; // r8
  unsigned int Status; // edi
  PDEVICE_OBJECT *v11; // r8
  char v12; // r10
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  FdoExtension = (_QWORD *)GetFdoExtension(a1, a2, a3, a1);
  if ( *(_BYTE *)(v7 + 24) )
  {
    LOBYTE(v4) = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v8 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      LOBYTE(v4) = 0;
    if ( v8 || (_BYTE)v4 )
    {
      v9 = *(_QWORD *)(v6 + 96);
      LOBYTE(v9) = v4;
      LOBYTE(v4) = v8;
      WPP_RECORDER_AND_TRACE_SF_qdqqc(WPP_GLOBAL_Control->AttachedDevice, v4, v9, FdoExtension[84], 5);
    }
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v11 = &WPP_GLOBAL_Control;
    LOBYTE(v4) = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (v12 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      LOBYTE(v4) = 0;
    if ( v12 || (_BYTE)v4 )
    {
      LOBYTE(v11) = v4;
      LOBYTE(v4) = v12;
      WPP_RECORDER_AND_TRACE_SF_qqc(WPP_GLOBAL_Control->AttachedDevice, v4, (_DWORD)v11, FdoExtension[84], 5);
    }
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, a2);
  }
  return Status;
}
