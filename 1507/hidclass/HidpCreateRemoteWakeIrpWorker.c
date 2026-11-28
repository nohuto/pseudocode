/*
 * XREFs of HidpCreateRemoteWakeIrpWorker @ 0x1C0025510
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00253F8 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall HidpCreateRemoteWakeIrpWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edx

  v2 = Context;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Context,
      7,
      15,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  }
  HidpCreateRemoteWakeIrp(*((PVOID *)v2 + 1));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)v2 + 1) + 16LL), v2, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)v2 + 2));
  ExFreePoolWithTag(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      7,
      16,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  }
}
