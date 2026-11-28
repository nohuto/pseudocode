/*
 * XREFs of ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z @ 0x18013A234
 * Callers:
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x180139D10 (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 * Callees:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x18013A180 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::RegisterDiskEventNotification(
        HWND *this,
        KNOWNFOLDERID *rfid,
        int a3,
        __int64 a4,
        unsigned int *a5)
{
  int v6; // ebx
  bool v7; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  *a5 = -1;
  v6 = SHGetKnownFolderIDList(rfid, a3 | 0x8000, 0LL, &ppidl);
  if ( v6 >= 0 )
  {
    v6 = CAppResolverNotifyWnd::RegisterDiskEventNotification(this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, v7, a5);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
