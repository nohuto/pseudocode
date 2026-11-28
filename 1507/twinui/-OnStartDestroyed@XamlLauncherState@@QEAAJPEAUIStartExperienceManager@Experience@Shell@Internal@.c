/*
 * XREFs of ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BD00
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18000BAB0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Expe.c)
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?StartViewDestroyedWhileVisible@OneStartTelemetry@@SAXXZ @ 0x180370E38 (-StartViewDestroyedWhileVisible@OneStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartDestroyed(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // r14d
  __int64 v5; // r8
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v17; // [rsp+1A0h] [rbp+A0h]
  int v18; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1ACh] [rbp+ACh]
  int *v20; // [rsp+1B0h] [rbp+B0h]
  int v21; // [rsp+1B8h] [rbp+B8h]
  int v22; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = *((_DWORD *)this + 14);
  if ( !XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 16)) )
  {
    if ( v3 != 1 )
    {
      if ( v3 == 2 )
      {
LABEL_21:
        v11 = *((_QWORD *)this + 10);
        *((_DWORD *)this + 14) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
        goto LABEL_5;
      }
      if ( v3 <= 2 )
        goto LABEL_5;
      if ( v3 > 4 )
      {
        if ( v3 == 18 || v3 == 20 )
          goto LABEL_21;
        if ( v3 != 21 )
          goto LABEL_5;
      }
    }
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v15, v5);
    XamlLauncherState::CompleteStartShowTelemetry(
      this,
      -2147467260,
      (struct OneStartTelemetry::LauncherInvokeActivity *)v15);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v15);
    goto LABEL_21;
  }
  OneStartTelemetry::StartViewDestroyedWhileVisible();
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), 3LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B7,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v9,
      cData);
  if ( !*((_BYTE *)this + 929) && !*((_BYTE *)this + 930) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v10,
        cData);
  }
  *((_DWORD *)this + 14) = 0;
LABEL_5:
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v17 = &v14;
    v13 = *((_DWORD *)this + 14);
    v20 = &v13;
    v14 = v3;
    v18 = 4;
    v21 = 4;
    TlgWrite(v7, &unk_18062390F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
