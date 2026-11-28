/*
 * XREFs of Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B3C0
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_GetIsochPipeTransferPathDelaysUrb(__int64 a1, __int64 a2, _IRP *a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, __int64 *); // rax
  int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 28) == 3;
  v5 = a2;
  v11 = 0LL;
  if ( !v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        32,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        a1 + 16);
    }
    v6 = -1073741811;
    goto LABEL_13;
  }
  v7 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 176);
  if ( !v7 )
  {
    v6 = -1073741637;
    goto LABEL_19;
  }
  v8 = v7(*(_QWORD *)(a1 + 8), &v11);
  v6 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -1073741810 )
    {
      v9 = -1073713152;
      goto LABEL_20;
    }
    if ( v8 == -1073741670 )
    {
      v9 = -1073737728;
      goto LABEL_20;
    }
    if ( v8 != -1073741637 )
    {
      if ( v8 == -1073741536 )
      {
        v9 = -1073676288;
        goto LABEL_20;
      }
      goto LABEL_12;
    }
LABEL_19:
    v9 = -1073738240;
    goto LABEL_20;
  }
  *(_QWORD *)(v5 + 112) = v11;
LABEL_12:
  if ( v8 )
  {
LABEL_13:
    v9 = -2147482880;
    goto LABEL_20;
  }
  v9 = 0;
LABEL_20:
  if ( (_FILE_OBJECT *)(v5 + 80) == a3->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(v5 + 12) = -1412628480;
  *(_DWORD *)(v5 + 84) = v9;
  a3->IoStatus.Status = v6;
  a3->IoStatus.Information = 0LL;
  IofCompleteRequest(a3, 0);
  return v6;
}
