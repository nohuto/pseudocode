/*
 * XREFs of ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B460 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x18025B470 (-Split@ShowJumpViewActivity@JumpViewProvider@@QEAA-AV12@XZ.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180371E0C (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BEFC (--0-$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x18044BF5C (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18044C5A0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAA@AEBV_lambda_6b3b00fe5805338099d5f550fbc0f256_@@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18050D4DC (--0-$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V-$NativeString@V-$CoT.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180013090 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006930C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
        struct wil::details::IFailureCallback *a1,
        _QWORD *a2)
{
  __int64 v4; // r8

  *(_QWORD *)a1 = &wil::ActivityBase<1,70368744177664,5>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  v4 = *(_QWORD *)(a2[6] + 40LL);
  *((_DWORD *)a1 + 14) = 0;
  *((_QWORD *)a1 + 12) = v4;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 26) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_BYTE *)a1 + 128) = 0;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 34) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 144, 0, 0x90uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  wil::ActivityBase<1,70368744177664,5>::operator=((__int64)a1, a2);
  return a1;
}
