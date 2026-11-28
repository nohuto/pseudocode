/*
 * XREFs of Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x140010B3C
 * Callers:
 *     Xrb_UrbCompletion @ 0x1400109F0 (Xrb_UrbCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     Etw_UcxStaticStreamsCreate @ 0x140023508 (Etw_UcxStaticStreamsCreate.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Endpoint_StaticStreamsEnableUrbCompleteFromHcd(__int64 a1, __int64 a2, _IRP *a3)
{
  int Status; // eax
  __int64 v5; // rsi
  __int64 v6; // r11
  __int64 v7; // rbx
  KIRQL v8; // al
  KSPIN_LOCK *v9; // rcx
  __int64 i; // r10
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rcx

  Status = a3->IoStatus.Status;
  v5 = *(_QWORD *)(a1 + 80);
  v6 = a2;
  v7 = a1;
  if ( Status >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 4); *(_QWORD *)(v12 + 8 * v11 + 12) = (unsigned int)a1 )
    {
      v11 = 3 * i;
      v12 = *(_QWORD *)(v6 + 40);
      v13 = 9 * i;
      i = (unsigned int)(i + 1);
      *(_QWORD *)(v12 + 8 * v11) = *(_QWORD *)(v5 + 32) + 16LL + 8 * v13;
      *(_DWORD *)(v12 + 8 * v11 + 8) = *(_DWORD *)(*(_QWORD *)(v5 + 32) + 8 * v13 + 64);
      a1 = *(unsigned int *)(*(_QWORD *)(v5 + 32) + 8 * v13 + 36);
    }
    Etw_UcxStaticStreamsCreate(a1, v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        41,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        Status);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 64) + 488LL));
    v9 = (KSPIN_LOCK *)(*(_QWORD *)(v7 + 64) + 488LL);
    *(_QWORD *)(v7 + 80) = 0LL;
    KeReleaseSpinLock(v9, v8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v5 + 8));
  }
  v14 = *(_DWORD *)(v7 + 720);
  if ( (v14 & 1) != 0 )
  {
    *(_DWORD *)(v7 + 720) = v14 & 0xFFFFFFFE;
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 88));
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    SecurityContext = (_FILE_OBJECT *)CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext == CurrentStackLocation->FileObject )
      HIDWORD(SecurityContext[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    IofCompleteRequest(a3, 0);
  }
  else
  {
    *(_QWORD *)(v7 + 712) = a3;
    StateMachineEngine_EventAdd((_QWORD *)(v7 + 288), 0xEBE30151);
  }
}
