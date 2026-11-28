/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800634E0
 * Callers:
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x180075D80 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801C20E0 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040CDD8 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUI.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCFileOpenPicker@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040CEA4 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCFileOpenPicker@@$0A@@@IEAAJPEAUIUnknown@@.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCFileSavePicker@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040CF70 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCFileSavePicker@@$0A@@@IEAAJPEAUIUnknown@@.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCFolderPicker@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040D03C (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCFolderPicker@@$0A@@@IEAAJPEAUIUnknown@@AE.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCPickerFileType@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040D108 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCPickerFileType@@$0A@@@IEAAJPEAUIUnknown@@.c)
 *     ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1804F2B60 (-MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180549CD4 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18054A008 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessId(__int64 a1, DWORD *a2)
{
  __int64 v3; // rdx
  int CallingProcessHandle; // ebx
  HANDLE Process; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&Process);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096LL, v3, &Process);
  if ( CallingProcessHandle >= 0 )
    *a2 = GetProcessId(Process);
  CAutoHandle<void *>::~CAutoHandle<void *>(&Process);
  return (unsigned int)CallingProcessHandle;
}
