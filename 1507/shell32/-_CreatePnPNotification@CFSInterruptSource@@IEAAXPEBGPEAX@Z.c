/*
 * XREFs of ?_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1801E63E8
 * Callers:
 *     ?v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z @ 0x180252BB0 (-v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ @ 0x1801E64D0 (-_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ.c)
 */

void __fastcall CFSInterruptSource::_CreatePnPNotification(CFSInterruptSource *this, char *a2, void *a3)
{
  IUnknown *v5; // rcx
  HWND phwnd; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD NotificationFilter[4]; // [rsp+28h] [rbp-D8h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  StringCchCopyW((char *)pszPath, 260LL, a2);
  PathStripToRootW(pszPath);
  if ( !PathIsSystemDrive(pszPath) )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 11);
    phwnd = 0LL;
    IUnknown_GetWindow(v5, &phwnd);
    if ( phwnd )
    {
      CFSInterruptSource::_ReleasePnPNotification(this);
      memset_0(NotificationFilter, 0, 0x38uLL);
      NotificationFilter[0] = 56;
      NotificationFilter[1] = 6;
      v8 = a3;
      *((_QWORD *)this + 13) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
    }
  }
}
