/*
 * XREFs of ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370300
 * Callers:
 *     <none>
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x1801B91A8 (-CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@OneStartTele.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x1801B91CC (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ??1CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1801BC55C (--1CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x1801BC588 (-TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_e6b28de9245b45918b748c578d62590f_@@@details@wil@@QEAA@XZ @ 0x18036F7B4 (--1-$ScopeExitFn@V_lambda_e6b28de9245b45918b748c578d62590f_@@@details@wil@@QEAA@XZ.c)
 *     ?CortanaBlockedBySetForegroundFailure@OneStartTelemetry@@SAXXZ @ 0x18036F8E4 (-CortanaBlockedBySetForegroundFailure@OneStartTelemetry@@SAXXZ.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x18036FD5C (-LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 *     ?StartAndCortanaBlockedBySetForegroundFailure@OneStartTelemetry@@SAXXZ @ 0x180370D58 (-StartAndCortanaBlockedBySetForegroundFailure@OneStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaFailedToGetForeground(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3,
        const char *a4)
{
  __int64 v5; // r8
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  int v13[4]; // [rsp+20h] [rbp-E8h] BYREF
  XamlLauncherState *v14; // [rsp+30h] [rbp-D8h]
  char v15; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v16[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v13[2] = *((_DWORD *)this + 14);
  v14 = this;
  v15 = 1;
  if ( v13[2] <= 0 )
    goto LABEL_14;
  if ( v13[2] <= 2 )
  {
LABEL_5:
    OneStartTelemetry::StartAndCortanaBlockedBySetForegroundFailure();
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v16, v5);
    OneStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((OneStartTelemetry::LauncherInvokeActivity *)v16);
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v16);
    v6 = *((_QWORD *)this + 9);
    *((_DWORD *)this + 14) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, 7LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1666LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7);
      OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v16);
      goto LABEL_15;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1667LL;
      goto LABEL_12;
    }
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v16);
LABEL_14:
    v8 = 0;
    goto LABEL_15;
  }
  if ( v13[2] != 6 )
  {
    if ( (unsigned int)(v13[2] - 18) > 1 )
      goto LABEL_14;
    goto LABEL_5;
  }
  OneStartTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread((__int64)this + 576, v16, (__int64)a3, a4);
  OneStartTelemetry::CortanaBlockedBySetForegroundFailure();
  v10 = *((_QWORD *)this + 10);
  *((_DWORD *)this + 14) = 0;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 88LL))(v10);
  v8 = v11;
  if ( v11 >= 0 )
  {
    XamlLauncherState::CompleteCortanaTelemetry(this, (struct OneStartTelemetry::CortanaLauncherInvokeActivity *)v16);
    OneStartTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x66E,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v11);
  OneStartTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v16);
LABEL_15:
  wil::details::ScopeExitFn<_lambda_e6b28de9245b45918b748c578d62590f_>::~ScopeExitFn<_lambda_e6b28de9245b45918b748c578d62590f_>((__int64)&v13[2]);
  return v8;
}
