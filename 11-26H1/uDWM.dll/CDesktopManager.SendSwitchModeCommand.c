/*
 * XREFs of ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSwitchRemotingMode@CCompositor@@QEAAJW4Enum@DwmRemotingMode@@I@Z
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 */

__int64 __fastcall CDesktopManager::SendSwitchModeCommand(__int64 a1)
{
  CDesktopManager *v2; // rcx
  int v3; // ebx
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  CDesktopManager::UpdateRemotingMode(CDesktopManager::s_pDesktopManagerInstance);
  v2 = CDesktopManager::s_pDesktopManagerInstance;
  v3 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8);
  if ( v3 == 5 || v3 == 6 )
  {
    CDesktopManager::IsLogonDesktop(a1);
    v2 = CDesktopManager::s_pDesktopManagerInstance;
  }
  v4 = CCompositor::PartitionSwitchRemotingMode(*((_QWORD *)v2 + 6));
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x101u, 0LL);
  }
  return v5;
}
