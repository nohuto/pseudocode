/*
 * XREFs of CollectionPowerRequestCompletion @ 0x1C0004F50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C000C570 (HidpCheckRemoteWakeEnabled.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00253F8 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall CollectionPowerRequestCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rdi
  int v8; // ebx
  __int64 v9; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      49,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v8 = *(_DWORD *)(Context[23] + 24LL);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  PoStartNextPowerIrp((PIRP)Context);
  IofCompleteRequest((PIRP)Context, 0);
  if ( v8 == 1 && !DeviceExtension[192] )
  {
    v9 = *((_QWORD *)DeviceExtension + 12);
    if ( *(int *)(v9 + 304) > 1
      && *(int *)(v9 + 300) > 1
      && !_InterlockedCompareExchange64((volatile signed __int64 *)DeviceExtension + 16, 0LL, 0LL)
      && (unsigned __int8)HidpCheckRemoteWakeEnabled(DeviceExtension + 32) )
    {
      HidpCreateRemoteWakeIrp(DeviceExtension + 32);
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      50,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
}
