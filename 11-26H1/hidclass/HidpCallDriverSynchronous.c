/*
 * XREFs of HidpCallDriverSynchronous @ 0x18003D1F0
 * Callers:
 *     HidpGetSetReport @ 0x18000E810 (HidpGetSetReport.c)
 *     GetHidReportDescriptor @ 0x180039C04 (GetHidReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x18003CC88 (HidpGetDeviceDescriptor.c)
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 * Callees:
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqq @ 0x180019DA0 (WPP_RECORDER_AND_TRACE_SF_qqq.c)
 */

__int64 __fastcall HidpCallDriverSynchronous(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 result; // rax
  char v7; // dl
  int Timeout; // [rsp+20h] [rbp-68h]
  int v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  result = HidpCallDriver(a1, (ULONG_PTR)a2);
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
    {
      v7 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qqq(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v2 + 704),
          Timeout,
          v9,
          v10,
          v11);
      IoCancelIrp(a2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      result = (unsigned int)a2->IoStatus.Status;
      if ( (_DWORD)result == -1073741536 )
        result = 3221225653LL;
      a2->IoStatus.Status = result;
    }
    else
    {
      return (unsigned int)a2->IoStatus.Status;
    }
  }
  return result;
}
