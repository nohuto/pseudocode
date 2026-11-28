/*
 * XREFs of SHExtCoCreateInstance @ 0x1800BA100
 * Callers:
 *     SHExtCoCreateInstanceString @ 0x1800189EC (SHExtCoCreateInstanceString.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801F780C (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801FF61C (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1802022E0 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     SHSimulateDropOnClsid @ 0x18020F050 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180223B38 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18029156C (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x1802932A0 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18029C358 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x1802A17E0 (-_OnUserProfileReset@@YAXXZ.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802CFA8C (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1802D3104 (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802D6880 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180348B64 (-_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180353E88 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18036F450 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803CFE90 (-_CreateInstanceStorageProviderHandler@-A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18043A938 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 *     SHExtCoCreateFromRegKey @ 0x1804E8D28 (SHExtCoCreateFromRegKey.c)
 *     SHExtCoCreateLocalServerFromRegKey @ 0x1804E8DE0 (SHExtCoCreateLocalServerFromRegKey.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x180506E4C (-InitURLSearchHooks@@YAXXZ.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180594D80 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(
        const struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        unsigned __int8 a4,
        IID *a5,
        LPVOID *a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1, a4, a5, a6);
}
