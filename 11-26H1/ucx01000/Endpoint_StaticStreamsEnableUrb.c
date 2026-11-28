/*
 * XREFs of Endpoint_StaticStreamsEnableUrb @ 0x140014798
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 * Callees:
 *     Ucx_FailDueToVerifierSetting @ 0x1400142A8 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x140018F38 (WPP_RECORDER_SF_dd.c)
 *     StaticStreams_Create @ 0x140020BA0 (StaticStreams_Create.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_StaticStreamsEnableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  __int64 v4; // rbx
  _FILE_OBJECT *v5; // rsi
  int v9; // edx
  ULONG_PTR BugCheckParameter4; // rbx
  KIRQL CurrentIrql; // al
  KIRQL v12; // al
  int v13; // edx
  ULONG_PTR v14; // rdx
  unsigned int FsContext2; // ecx
  int v16; // edx
  signed int v17; // ebx
  int v18; // r9d
  int v19; // ecx
  __int64 v20; // rbx
  KIRQL v21; // al
  KSPIN_LOCK *v22; // rcx
  __int64 v23; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v25; // rax
  _IO_STACK_LOCATION *v26; // rax
  __int64 v28; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a3 + 24);
  v5 = (_FILE_OBJECT *)(a3 + 80);
  v28 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    if ( *(_BYTE *)(v4 + 138) )
    {
      BugCheckParameter4 = *(_QWORD *)(v4 + 8);
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0x144u, 0x800uLL, CurrentIrql, (ULONG_PTR)a4, BugCheckParameter4);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = KeGetCurrentIrql();
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        2,
        24,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        v12);
    }
LABEL_41:
    v17 = -1073741811;
    goto LABEL_42;
  }
  if ( !*(_BYTE *)(v4 + 136) )
  {
    if ( *(_BYTE *)(v4 + 138) )
      KeBugCheckEx(0x144u, 0x801uLL, (ULONG_PTR)a4, (ULONG_PTR)v5, *(_QWORD *)(v4 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        25,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids);
    }
    goto LABEL_41;
  }
  v14 = *(unsigned int *)(v4 + 104);
  FsContext2 = (unsigned int)v5->FsContext2;
  if ( FsContext2 > (unsigned int)v14 || !FsContext2 )
  {
    if ( *(_BYTE *)(v4 + 138) )
      KeBugCheckEx(0x144u, 0x802uLL, v14, LODWORD(v5->FsContext2), (ULONG_PTR)v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        2,
        26,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        FsContext2,
        *(_DWORD *)(v4 + 104));
    }
    goto LABEL_41;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v4 + 96)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v17 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v18 = 27;
    LOBYTE(v16) = 4;
    goto LABEL_25;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 88)) != 1 )
  {
    if ( *(_BYTE *)(v4 + 138) )
      KeBugCheckEx(0x144u, 0x803uLL, (ULONG_PTR)a4, (ULONG_PTR)v5, *(_QWORD *)(v4 + 8));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        2,
        28,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids);
    }
    v17 = -1073741436;
    goto LABEL_42;
  }
  v17 = StaticStreams_Create(a1, LODWORD(v5->FsContext2), &v28);
  if ( v17 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v18 = 29;
    LOBYTE(v16) = 2;
LABEL_25:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      2,
      v18,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v17);
LABEL_26:
    switch ( v17 )
    {
      case -1073741810:
        v19 = -1073713152;
        break;
      case -1073741670:
        v19 = -1073737728;
        break;
      case -1073741637:
        v19 = -1073738240;
        break;
      case -1073741536:
        v19 = -1073676288;
        break;
      default:
LABEL_42:
        v19 = -2147482880;
        break;
    }
    if ( v5 == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      HIDWORD(v5[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    *(_DWORD *)(&v5->Size + 1) = v19;
    a4->IoStatus.Status = v17;
    a4->IoStatus.Information = 0LL;
    IofCompleteRequest(a4, 0);
    return (unsigned int)v17;
  }
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v28,
          off_14002C9E8);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v22 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 488LL);
  *(_QWORD *)(a1 + 80) = v20;
  KeReleaseSpinLock(v22, v21);
  *(_DWORD *)(&v5->Size + 1) = 0x40000000;
  v23 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                  WdfDriverGlobals,
                                  a2,
                                  off_14002C8E8)
                              + 16)
                  + 304LL);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a2);
  if ( IoSetCompletionRoutineEx(v25, a4, (PIO_COMPLETION_ROUTINE)Xrb_UrbCompletion, v5, 1u, 1u, 1u) < 0 )
  {
    v26 = a4->Tail.Overlay.CurrentStackLocation;
    v26[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v26[-1].Context = v5;
    v26[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v23,
    2);
  return 259;
}
