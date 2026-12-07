/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 * Callers:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessId(int a1, DWORD *a2)
{
  int CallingProcessHandle; // ebx
  HANDLE Process; // [rsp+40h] [rbp+18h] BYREF

  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, a1, &Process);
  if ( CallingProcessHandle >= 0 )
  {
    *a2 = GetProcessId(Process);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&Process);
  return (unsigned int)CallingProcessHandle;
}
