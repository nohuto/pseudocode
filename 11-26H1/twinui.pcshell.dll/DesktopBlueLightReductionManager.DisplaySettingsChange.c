/*
 * XREFs of ?DisplaySettingsChange@DesktopBlueLightReductionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DisplaySettingsChange@AEB_NAEA_N@DesktopBlueLightReductionManagerTelemetry@@SAXAEB_NAEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a03ebfe222b20f6e78e73c052cdff49c_::_lambda_a03ebfe222b20f6e78e73c052cdff49c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a03ebfe222b20f6e78e73c052cdff49c___
 */

__int64 __fastcall DesktopBlueLightReductionManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v4; // ebx
  int v5; // eax
  volatile int *v6; // rdx
  const char *v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile int *v12; // rdx
  int v13; // edi
  __int64 result; // rax
  _BYTE v15[24]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v18; // [rsp+68h] [rbp+10h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  v4 = a3 & 0x28;
  LOBYTE(v18) = v4 != 0;
  LOBYTE(v19) = 0;
  v20 = 0LL;
  try
  {
    v5 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 40LL))();
    if ( v5 >= 0 )
    {
      LOBYTE(v19) = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    DesktopBlueLightReductionManagerTelemetry::DisplaySettingsChange<bool const &,bool &>((char *)&v18, (char *)&v19);
    if ( v4 )
    {
      v8 = a1 - 112;
      v18 = (volatile int *)(a1 - 112);
      if ( a1 != 112 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 164), v6);
      }
      v9 = lambda_a03ebfe222b20f6e78e73c052cdff49c_::_lambda_a03ebfe222b20f6e78e73c052cdff49c_(
             (__int64)v15,
             a1 - 112,
             &v20,
             &v19,
             &v18);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_a03ebfe222b20f6e78e73c052cdff49c___(
              v11,
              v10,
              *(_DWORD *)(a1 + 92),
              v9);
      if ( v16 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
          v16,
          v12);
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          267LL,
          (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
          (const char *)(unsigned int)v13);
      }
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
          v8,
          v12);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F,
                           (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
                           v7);
  }
  return result;
}
