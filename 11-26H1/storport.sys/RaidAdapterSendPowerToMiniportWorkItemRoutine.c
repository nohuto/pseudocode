/*
 * XREFs of RaidAdapterSendPowerToMiniportWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterSendPowerToMiniport
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterSendPowerToMiniportWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM **Context)
{
  void *DeviceExtension; // rdi
  _IRP *v4; // rsi
  _IO_WORKITEM *v5; // rbx
  int v6; // eax
  int v7; // r8d

  DeviceExtension = DeviceObject->DeviceExtension;
  v4 = (_IRP *)Context[1];
  v5 = *Context;
  v6 = RaidAdapterSendPowerToMiniport((__int64)DeviceExtension, (__int64)v4);
  v7 = v6;
  if ( v6 == -2147483631 )
  {
    v7 = -1073741823;
  }
  else if ( v6 >= 0 )
  {
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Du,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      DeviceExtension,
      v4,
      v7);
  }
LABEL_8:
  RaidAdapterPowerUpDeviceCompletionLastStep(v4, (__int64)DeviceExtension);
  if ( v5 )
  {
    IoFreeWorkItem(v5);
  }
  ExFreePoolWithTag(Context, 'IWaR');
}
