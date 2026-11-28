/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x140001830
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400023D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     UsbDevice_AddEventForEndpoints @ 0x140003DA0 (UsbDevice_AddEventForEndpoints.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  PIRP v2; // rdi
  unsigned int v3; // r15d
  int Status; // ecx
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // r13
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rsi
  KSPIN_LOCK *v11; // r12
  KIRQL v12; // al
  __int64 v13; // rcx
  _IRP *v14; // rbp
  __int64 v15; // r15
  unsigned int *v16; // r14
  unsigned int v17; // ecx
  __int64 v18; // r12
  int v19; // edx
  unsigned int *v20; // rsi
  unsigned int *v21; // rbp
  unsigned int v22; // esi
  __int64 v23; // rax

  v2 = Irp;
  v3 = 0;
  Status = Irp->IoStatus.Status;
  v5 = a2;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        41,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)v2,
        Status);
    }
LABEL_18:
    IofCompleteRequest(v2, 0);
    return;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_14002C8C0);
  if ( *(_DWORD *)(v5 + 40) )
  {
    v8 = 0;
    v9 = *(_QWORD *)(v5 + 48);
    do
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v9 + 8LL * v8),
              off_14002CA88);
      v11 = (KSPIN_LOCK *)(v10 + 768);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 768));
      v13 = *(_QWORD *)(v10 + 792);
      *(_BYTE *)(v10 + 776) = v12;
      *(_BYTE *)(v10 + 777) = 0;
      if ( v13 )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v13 + 104), 0LL) )
        {
          v14 = *(_IRP **)(v10 + 792);
          v15 = *(_QWORD *)(v10 + 800);
          *(_QWORD *)(v10 + 792) = 0LL;
          *(_QWORD *)(v10 + 800) = 0LL;
          v14->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
          KeReleaseSpinLock(v11, *(_BYTE *)(v10 + 776));
          if ( (_FILE_OBJECT *)(v15 + 80) == v14->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(v15 + 12) = -1412628480;
          *(_DWORD *)(v15 + 84) = 0;
          v3 = 0;
          v14->IoStatus.Status = 0;
          v14->IoStatus.Information = 0LL;
          IofCompleteRequest(v14, 0);
          v12 = KeAcquireSpinLockRaiseToDpc(v11);
          *(_BYTE *)(v10 + 776) = v12;
        }
        else
        {
          v12 = *(_BYTE *)(v10 + 776);
        }
      }
      KeReleaseSpinLock(v11, v12);
      ++v8;
    }
    while ( v8 < *(_DWORD *)(v5 + 40) );
    v2 = Irp;
  }
  v16 = (unsigned int *)(v5 + 24);
  v17 = *(_DWORD *)(v5 + 24);
  if ( !v17 )
  {
    v2->IoStatus.Status = 0;
    v2->IoStatus.Information = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        5,
        42,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)v2);
    }
    goto LABEL_18;
  }
  v18 = *(_QWORD *)(v5 + 32);
  v19 = 0;
  v20 = (unsigned int *)(v5 + 24);
  v21 = *(unsigned int **)(v5 + 88);
  if ( *(_DWORD *)(v5 + 84) )
  {
    do
    {
      v22 = 0;
      if ( v17 )
      {
        do
        {
          v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v18 + 8LL * v22),
                  off_14002CA88);
          if ( *(unsigned __int8 *)(v23 + 758) == *((_WORD *)v21 + 2) )
            *(_BYTE *)(v23 + 777) = 1;
          v17 = *v16;
          ++v22;
        }
        while ( v22 < *v16 );
        v19 = 0;
      }
      ++v3;
      v21 = (unsigned int *)((char *)v21 + *v21);
    }
    while ( v3 < *(_DWORD *)(v5 + 84) );
    v20 = (unsigned int *)(v5 + 24);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v19) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v19,
      5,
      43,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      (char)v2);
  }
  *(_QWORD *)(v7 + 400) = v2;
  *(_QWORD *)(v7 + 384) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v7 + 392) = *v16;
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(v5 + 32), *v20, 3957522560LL);
}
