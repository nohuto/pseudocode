/*
 * XREFs of SHChangeNotification_Unlock @ 0x1800AFC60
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005F6A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x1800AFBA4 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6820 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x180345E88 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180356920 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180399414 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x180468C08 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  if ( hLock == HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT || !hLock )
    return 1;
  else
    return _SHChangeNotification_Unlock(hLock);
}
