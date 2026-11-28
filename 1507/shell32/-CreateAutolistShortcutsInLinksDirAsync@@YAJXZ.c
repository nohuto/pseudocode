/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x18036C7B8
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18036C6A0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x18036CD50 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 CreateAutolistShortcutsInLinksDirAsync(void)
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread((LPTHREAD_START_ROUTINE)sub_18036BEC0, 0LL, 8u, 0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
