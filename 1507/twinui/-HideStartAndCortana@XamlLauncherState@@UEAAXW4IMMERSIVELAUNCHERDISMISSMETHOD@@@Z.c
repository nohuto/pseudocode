/*
 * XREFs of ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036FB30
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036F9D0 (-DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ??4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180012FD8 (--4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ??0LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1800617F0 (--0LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HideStartAndCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036EDFC (--$HideStartAndCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x18036FD5C (-LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 */

char __fastcall XamlLauncherState::HideStartAndCortana(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int *v3; // r15
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdi
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  char v14; // [rsp+30h] [rbp-D0h]
  _BYTE v15[48]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v16; // [rsp+70h] [rbp-90h]
  _QWORD v17[40]; // [rsp+180h] [rbp+80h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v3 = (int *)(a1 - 16);
  v13 = a1 - 16;
  v12 = v2;
  if ( v2 != 3 )
  {
    if ( v2 == 5 )
      goto LABEL_10;
    if ( v2 <= 11 )
    {
LABEL_7:
      *(_BYTE *)(a1 + 915) = a2 == 7;
      if ( a2 == 7 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), 7LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
        *(_DWORD *)(a1 + 40) = 0;
      }
      goto LABEL_18;
    }
    if ( v2 <= 14 )
    {
LABEL_10:
      v7 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 40) = 9;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, a2);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
      goto LABEL_18;
    }
    if ( v2 == 16 )
    {
      v6 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 40) = 17;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, a2);
      goto LABEL_18;
    }
    if ( v2 != 20 )
      goto LABEL_7;
  }
  OneStartTelemetry::LauncherInvokeActivity::LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v15);
  if ( **(_DWORD **)(a1 + 288) == 1 && a2 == 7 )
  {
    v9 = OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(a1 + 240, v17, v8);
    OneStartTelemetry::LauncherInvokeActivity::operator=((__int64)v15, (__int64)v9);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v17);
    OneStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((OneStartTelemetry::LauncherInvokeActivity *)v15);
  }
  v10 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 40) = 0;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
  if ( *v16 == 1 && a2 == 7 )
    XamlLauncherState::CompleteStartShowTelemetry(
      (XamlLauncherState *)v3,
      0,
      (struct OneStartTelemetry::LauncherInvokeActivity *)v15);
  OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v15);
LABEL_18:
  v14 = 0;
  return OneStartTelemetry::HideStartAndCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
           &v12,
           v3 + 14);
}
