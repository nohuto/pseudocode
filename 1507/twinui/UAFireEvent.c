/*
 * XREFs of UAFireEvent @ 0x180050B28
 * Callers:
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18004EDC4 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 *     ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180074D80 (-LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z.c)
 *     ?_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z @ 0x1802A8364 (-_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1805427E4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180062D90 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall UAFireEvent(const struct _GUID *a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  struct IShellUserAssist *UserAssistWorker; // rax

  v8 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
    return (*(unsigned int (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, _QWORD, __int64, int))(*(_QWORD *)UserAssistWorker + 24LL))(
             UserAssistWorker,
             a1,
             a2,
             a3,
             a4);
  return v8;
}
