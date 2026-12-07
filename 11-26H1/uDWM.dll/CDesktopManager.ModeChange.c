/*
 * XREFs of ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?RAILModeChanged@CWindowList@@UEAAXXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     McTemplateU0qqq_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::ModeChange(CDesktopManager *this)
{
  HDC DC; // rbx
  char DeviceCaps; // si
  int SystemMetrics; // ebx
  unsigned int v5; // eax
  __int64 v6; // rdx
  signed __int32 v7; // eax
  void *v8; // rdx
  unsigned __int32 v9; // ebx
  signed __int32 MonitorRenderTargets; // eax
  unsigned __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context, &UdwmProcessModeChange_Info) )
  {
    DC = GetDC(0LL);
    DeviceCaps = GetDeviceCaps(DC, 12);
    ReleaseDC(0LL, DC);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      SystemMetrics = GetSystemMetrics(1);
      v5 = GetSystemMetrics(0);
      McTemplateU0qqq_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        v6,
        v5,
        SystemMetrics,
        DeviceCaps);
    }
  }
  GetDesktopID(1LL, (__int64)&v12);
  v7 = CDesktopManager::SendSwitchModeCommand(v12);
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3DAu, 0LL);
  }
  else if ( *((_BYTE *)this + 16)
         && (MonitorRenderTargets = CDesktopManager::CreateMonitorRenderTargets(this),
             v9 = MonitorRenderTargets,
             MonitorRenderTargets < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MonitorRenderTargets, 0x3DEu, 0LL);
  }
  else
  {
    wil::details::SetEvent(*(wil::details **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 80LL), v8);
  }
  CWindowList::RecreateDesktopWindowReplacementForDesktops(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                           + 53));
  return v9;
}
