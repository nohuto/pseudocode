/*
 * XREFs of SHDesktopMessageLoop @ 0x180132B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18006EE20 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x1800BBC80 (SHChangeNotifyRegisterThread.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180132AFC (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x180133500 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     IconCacheSave @ 0x180151C20 (IconCacheSave.c)
 *     UninitializeSyncStatusCache @ 0x180151F54 (UninitializeSyncStatusCache.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v2; // edi
  HWND v3; // rcx

  if ( this )
  {
    v2 = 1;
    _InterlockedAdd((volatile signed __int32 *)this + 35, 1u);
    FriendlySetForegroundWindow(*((HWND *)this + 18));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 18);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  else
  {
    return 0;
  }
  return v2;
}
