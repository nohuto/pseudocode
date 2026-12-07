/*
 * XREFs of SHDesktopMessageLoop
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z
 *     ?Release@CDesktopBrowser@@UEAAKXZ
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 *     IconCacheSave
 *     UninitializeSyncStatusCache
 */

_BOOL8 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  HWND v2; // rcx

  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    FriendlySetForegroundWindow(*((HWND *)this + 18));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop((HWND *)this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v2 = (HWND)*((_QWORD *)this + 18);
    if ( v2 )
    {
      DestroyWindow(v2);
    }
    wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(
      (DispatcherQueueHelper **)this + 29,
      0LL);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  return this != 0LL;
}
