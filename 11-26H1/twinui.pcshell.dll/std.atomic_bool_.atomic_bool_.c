/*
 * XREFs of ??0?$atomic@_N@std@@QEAA@_N@Z
 * Callers:
 *     ??$make_shared@VConnectedStandbyHelper@@$$V@std@@YA?AV?$shared_ptr@VConnectedStandbyHelper@@@0@XZ
 *     ??0InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0KBViewInfo@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??0MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ
 *     ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 *     ??0TouchEdgeGripperHost@@QEAA@AEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@AEBV?$function@$$A6AXXZ@2@@Z
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callees:
 *     ??0?$_Atomic_storage@_N$00@std@@QEAA@AEB_N@Z
 */

__int64 __fastcall std::atomic<bool>::atomic<bool>(_BYTE *a1, char a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::_Atomic_storage<bool,1>::_Atomic_storage<bool,1>(a1, &v4);
  return v2;
}
