/*
 * XREFs of ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801AF0D4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801F39C0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _OnDeviceBroadcast(HWND a1, unsigned __int64 a2, const struct _DEV_BROADCAST_HDR *a3)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 0x8000 || a2 == 32769 || a2 == 32770 || a2 == 32772 )
  {
    if ( a2 == 0x8000 && a3->dbch_devicetype == 4 )
    {
      ppidl = 0LL;
      if ( SHGetSpecialFolderLocation(0LL, 19, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    else
    {
      CMountPoint::HandleWMDeviceChange(a2, a3);
    }
  }
}
