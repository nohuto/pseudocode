/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC
 * Callers:
 *     DllMain @ 0x180234808 (DllMain.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x180017684 (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18006A12C (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800A75C4 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1800A7DB0 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800A7E20 (--_GCUrlCapabilityCache@@QEAAPEAXI@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800A80C8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x18014F4A8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1801E81A4 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180232180 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x1802347B0 (--_G-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAX.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x1803019A8 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x180355500 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 */

void __fastcall _ProcessDetach()
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rdi
  CDragDropHelper *v3; // rbx
  unsigned int v4; // edx
  char v5; // cl
  CItemHandlerCache *v6; // rcx
  LPCVOID v7; // rcx
  __int64 v8; // rdx
  CSyncRootManagerCache *v9; // rcx
  unsigned int v10; // edx
  CDragDropHelper *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF

  v0 = g_bProcessShutdown;
  FlushFileClassExclusive();
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, v1, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v0 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v2 = _InterlockedExchange64((volatile __int64 *)&qword_180717308, 0LL);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    v3 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v11 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v3 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v3 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v11);
      SafeRelease<IUpdatableItemSet>((__int64 *)v3 + 4);
      CZeroInitNew::operator delete(v3);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_180613E80, 43LL);
    if ( !g_bProcessShutdown )
    {
      v5 = (char)g_npc;
      if ( !g_npc || (CNetParsingCache::`scalar deleting destructor'(g_npc, v4), !g_bProcessShutdown) )
        _ShellImageListTerm(v5);
    }
    LocalFree(g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v6 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v6 )
      CItemHandlerCache::Release(v6);
    if ( g_pdpaProfilePaths )
    {
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback();
      if ( g_pdpaProfilePaths )
        CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(g_pdpaProfilePaths);
      g_pdpaProfilePaths = 0LL;
    }
    v7 = g_pBufferNetworkStatesCache;
    if ( g_pBufferNetworkStatesCache )
    {
      g_pBufferNetworkStatesCache = 0LL;
      UnmapViewOfFile(v7);
    }
    SafeCloseHandle(&g_hSkyDriveNetworkStatesCacheRead);
    v9 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v9 )
      CSyncRootManagerCache::Release(v9);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v12[1] = 0LL;
      v12[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v8,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v12);
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      g_pftdCache = 0LL;
    }
    Global_WindowsStorage_Untyped_FileClassSRWLock();
    if ( g_pUrlCapabilityCache )
      CUrlCapabilityCache::`scalar deleting destructor'((CUrlCapabilityCache *)g_pUrlCapabilityCache, v10);
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    DeleteCriticalSection(&g_csGlobalCachedObject);
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
