/*
 * XREFs of ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370170
 * Callers:
 *     <none>
 * Callees:
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068E00 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$OnCortanaDestroyed@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F048 (--$OnCortanaDestroyed@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4.c)
 *     ?CortanaViewDestroyedWhileVisible@OneStartTelemetry@@SAXXZ @ 0x18036F954 (-CortanaViewDestroyedWhileVisible@OneStartTelemetry@@SAXXZ.c)
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803707C8 (-OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ.c)
 *     ?StartStayedUpWhenCortanaCrashed@OneStartTelemetry@@SAXXZ @ 0x180370DC8 (-StartStayedUpWhenCortanaCrashed@OneStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaDestroyed(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v3; // rsi
  int v4; // ebx
  XamlLauncherState *v5; // r14
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rdi
  int v11; // [rsp+20h] [rbp-188h] BYREF
  XamlLauncherState *v12; // [rsp+28h] [rbp-180h]
  char v13; // [rsp+30h] [rbp-178h]
  _QWORD v14[40]; // [rsp+40h] [rbp-168h] BYREF

  v12 = this;
  v3 = (int *)((char *)this + 56);
  v4 = *((_DWORD *)this + 14);
  v5 = (XamlLauncherState *)((char *)this + 16);
  v11 = v4;
  if ( !XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 16))
    && v4 > 0
    && (v4 <= 4 || (unsigned int)(v4 - 18) <= 3) )
  {
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v14, v7);
    XamlLauncherState::CompleteStartShowTelemetry(
      this,
      -2147467260,
      (struct OneStartTelemetry::LauncherInvokeActivity *)v14);
    v8 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 931) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, 7LL);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v14);
  }
  if ( XamlLauncherState::IsCortanaVisible(v5) )
  {
    *((_QWORD *)this + 117) = 0LL;
    PostTaskbarMessage(0x5CBu, 0LL, 0LL);
  }
  if ( !XamlLauncherState::IsCortanaVisible(v5) || !XamlLauncherState::IsStartVisible(v5) )
  {
    if ( XamlLauncherState::IsCortanaVisible(v5) )
    {
      OneStartTelemetry::CortanaViewDestroyedWhileVisible();
    }
    else if ( *v3 == 16 )
    {
      goto LABEL_11;
    }
    *v3 = 0;
    goto LABEL_17;
  }
  v9 = *((_QWORD *)this + 9);
  *v3 = 16;
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v9 + 136LL))(v9) < 0 )
  {
    XamlLauncherState::OnStartFailedToGetForegroundImpl(this);
    goto LABEL_17;
  }
LABEL_11:
  OneStartTelemetry::StartStayedUpWhenCortanaCrashed();
LABEL_17:
  v13 = 0;
  OneStartTelemetry::OnCortanaDestroyed<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v11,
    v3);
  return 0LL;
}
