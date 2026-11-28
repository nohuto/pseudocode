/*
 * XREFs of SHDesktopMessageLoop @ 0x1804D8940
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1801025AC (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18010D830 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1801CE4DC (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x1801D06B8 (UninitializeSyncStatusCache.c)
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z @ 0x180232FA8 (-reset@-$unique_ptr@VDispatcherQueueHelper@@U-$default_delete@VDispatcherQueueHelper@@@wistd@@@w.c)
 *     IconCacheSave @ 0x180319CE0 (IconCacheSave.c)
 */

_BOOL8 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  HWND v2; // rcx

  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    FriendlySetForegroundWindow(*((HWND *)this + 18));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v2 = (HWND)*((_QWORD *)this + 18);
    if ( v2 )
      DestroyWindow(v2);
    wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(
      (DispatcherQueueHelper **)this + 29,
      0LL);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  return this != 0LL;
}
