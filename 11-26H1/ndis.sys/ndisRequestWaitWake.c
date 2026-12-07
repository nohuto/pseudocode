/*
 * XREFs of ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPrepForLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     NdisMIdleNotificationConfirm
 * Callees:
 *     ?ndisCompleteWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisRequestWaitWake(struct _NDIS_MINIPORT_BLOCK *a1, PREQUEST_POWER_COMPLETE CompletionFunction)
{
  unsigned __int32 v5; // edi
  _UNKNOWN **v6; // rcx
  PVOID Context; // [rsp+20h] [rbp-28h]
  PIRP *Irp; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( !(unsigned __int8)ndisReferenceMiniport(a1, 0xAu) )
  {
    return 3221225473LL;
  }
  ndisWaitForKernelObject(&a1->WaitWakeIrpCompleted);
  KeClearEvent(&a1->WaitWakeIrpCompleted);
  a1->WaitWakeSystemState = a1->DeviceCaps.SystemWake;
  a1->WaitWakeCancelAttempted = 0;
  a1->WaitWakeIoCompletionRoutineRan = 0;
  if ( (a1->Flags & 0x80u) != 0 )
  {
    NT_ASSERT("(!(MINIPORT_TEST_FLAG(Miniport, 0x00000080)))");
  }
  v5 = PoRequestPowerIrp(
         a1->PhysicalDeviceObject,
         0,
         (POWER_STATE)a1->DeviceCaps.SystemWake,
         CompletionFunction,
         a1,
         &a1->WaitWakeIrp);
  if ( v5 == 259 )
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x95u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a1);
    }
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v9) = a1->WaitWakeIrp;
      LODWORD(Context) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        (__int64)v6,
        &CreatedWakeIrp,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)Context,
        a1->NetLuid.Value,
        v9);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Irp) = v5;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x96u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        Irp,
        a1);
    }
    ndisCompleteWaitWake(a1);
  }
  return v5;
}
