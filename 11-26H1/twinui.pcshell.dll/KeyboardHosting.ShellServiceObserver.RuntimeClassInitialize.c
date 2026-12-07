/*
 * XREFs of ?RuntimeClassInitialize@ShellServiceObserver@KeyboardHosting@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Z
 * Callers:
 *     ??$MakeAndInitialize@VShellServiceObserver@KeyboardHosting@@V12@PEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVShellServiceObserver@KeyboardHosting@@$$QEAPEAUIImmersiveWindowMessageService@@$$QEAPEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@4@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::ShellServiceObserver::RuntimeClassInitialize(
        KeyboardHosting::ShellServiceObserver *this,
        struct IImmersiveWindowMessageService *a2,
        struct IGlobalRudeWindowNotificationService *a3,
        struct KeyboardHosting::IEnvironmentReactor *a4)
{
  __int64 v7; // rdx
  __int64 v9; // rsi
  __int64 v10; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v7 = 15LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v7 = 16LL;
    goto LABEL_3;
  }
  v9 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = a2;
  (*(void (__fastcall **)(struct IImmersiveWindowMessageService *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = a3;
  (*(void (__fastcall **)(struct IGlobalRudeWindowNotificationService *))(*(_QWORD *)a3 + 8LL))(a3);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *((_QWORD *)this + 9) = a4;
  return 0LL;
}
