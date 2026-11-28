/*
 * XREFs of ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0
 * Callers:
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C004 (-BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ?TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA?AV12@XZ @ 0x1800C80A8 (-TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA-AV12@XZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x1801BC588 (-TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x18025B850 (-TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA-AV12@XZ.c)
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5E50 (-StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA?AV12@XZ @ 0x1803EF340 (-TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA-AV12@XZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x18049822C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180498264 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1804A7AA0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  char v10; // al
  volatile signed __int32 *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // rsi

  *(_QWORD *)a1 = &wil::ActivityBase<1,70368744177664,5>::`vftable';
  v5 = a1 + 8;
  *(_QWORD *)(v5 + 8) = a1;
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_DWORD *)(v5 + 24) = 0;
  *(_QWORD *)(v5 + 32) = 0LL;
  if ( (_BYTE)a3 )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (wil::details::ThreadFailureCallbackHolder *)v5,
      a2,
      a3,
      a4);
  v7 = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  v8 = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a2 + 56) = 0;
  *(_BYTE *)(a2 + 60) = 0;
  *(_QWORD *)(a1 + 96) = v8;
  memset_0((void *)(a1 + 104), 0, 0x20uLL);
  v9 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  v10 = *(_BYTE *)(a2 + 128);
  *(_QWORD *)(a2 + 120) = v9;
  LOBYTE(v9) = *(_BYTE *)(a1 + 128);
  *(_BYTE *)(a1 + 128) = v10;
  *(_BYTE *)(a2 + 128) = v9;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a2 + 160);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a2 + 176);
  *(_OWORD *)(a1 + 192) = *(_OWORD *)(a2 + 192);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)(a2 + 208);
  *(_OWORD *)(a1 + 224) = *(_OWORD *)(a2 + 224);
  *(_OWORD *)(a1 + 240) = *(_OWORD *)(a2 + 240);
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 256);
  *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 272);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  v11 = *(volatile signed __int32 **)(a2 + 288);
  v12 = *(_QWORD *)(a2 + 296);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 288) = v11;
    *(_QWORD *)(a1 + 296) = v12;
    _InterlockedIncrement(v11);
  }
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v14 = *(_QWORD *)(a1 + 312);
    if ( v14 )
      v7 = v14 + 8;
    else
      v7 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = v7;
  *(_QWORD *)(a1 + 40) = v7 + 48;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
