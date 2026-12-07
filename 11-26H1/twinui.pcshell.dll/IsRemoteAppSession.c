/*
 * XREFs of ?IsRemoteAppSession@@YA_NXZ
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool IsRemoteAppSession(void)
{
  int v0; // eax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = `IsRemoteAppSession'::`2'::s_stSessionType;
  if ( !`IsRemoteAppSession'::`2'::s_stSessionType )
  {
    v2 = 0;
    if ( (unsigned __int8)WinStationQueryCurrentSessionInformation(
                            39LL,
                            (__int64)&`IsRemoteAppSession'::`2'::s_stSessionType,
                            4LL,
                            (__int64)&v2) )
    {
      v0 = `IsRemoteAppSession'::`2'::s_stSessionType;
    }
    else
    {
      v0 = 0;
      `IsRemoteAppSession'::`2'::s_stSessionType = 0;
    }
  }
  return v0 == 5;
}
