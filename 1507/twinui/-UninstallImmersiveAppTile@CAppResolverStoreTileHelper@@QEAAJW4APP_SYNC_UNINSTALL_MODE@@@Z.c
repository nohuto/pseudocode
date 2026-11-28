/*
 * XREFs of ?UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C628
 * Callers:
 *     ?_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802C6240 (-_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?FreeUninstallRequest@@YAXPEAUUninstallRequest@@@Z @ 0x18057C190 (-FreeUninstallRequest@@YAXPEAUUninstallRequest@@@Z.c)
 */

__int64 __fastcall CAppResolverStoreTileHelper::UninstallImmersiveAppTile(CTileHelperBase *a1, DWORD a2)
{
  LARGE_INTEGER *v4; // rax
  LPVOID *v5; // rdi
  int PropertyStoreStringNonEmpty; // ebx

  v4 = (LARGE_INTEGER *)CoTaskMemAlloc(0x10uLL);
  v5 = (LPVOID *)v4;
  if ( v4 )
  {
    v4[1].LowPart = a2;
    PropertyStoreStringNonEmpty = CTileHelperBase::GetPropertyStoreStringNonEmpty(
                                    a1,
                                    &PKEY_AppUserModel_PackageFamilyName,
                                    v4);
    if ( PropertyStoreStringNonEmpty >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Uninstall_StartingThread_Info);
      if ( SHCreateThread(CAppResolverStoreTileHelper::_UninstallImmersiveAppTileThreadProc, v5, 0xCu, 0LL) )
      {
        return 0;
      }
      else
      {
        PropertyStoreStringNonEmpty = ResultFromKnownLastError();
        if ( PropertyStoreStringNonEmpty < 0 )
          FreeUninstallRequest(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)PropertyStoreStringNonEmpty;
}
