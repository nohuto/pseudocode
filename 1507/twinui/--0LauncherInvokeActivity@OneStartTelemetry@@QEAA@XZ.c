/*
 * XREFs of ??0LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1800617F0
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B460 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ??0XamlLauncherState@@QEAA@XZ @ 0x1800B7184 (--0XamlLauncherState@@QEAA@XZ.c)
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036FB30 (-HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 */

OneStartTelemetry::LauncherInvokeActivity *__fastcall OneStartTelemetry::LauncherInvokeActivity::LauncherInvokeActivity(
        OneStartTelemetry::LauncherInvokeActivity *this)
{
  struct OneStartTelemetry *v2; // rax

  v2 = OneStartTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)v2 + 1),
    "LauncherInvokeActivity");
  *(_QWORD *)this = &OneStartTelemetry::LauncherInvokeActivity::`vftable';
  return this;
}
