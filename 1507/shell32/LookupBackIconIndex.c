/*
 * XREFs of LookupBackIconIndex @ 0x1800C1500
 * Callers:
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     SHHandleUpdateImage @ 0x180155B50 (SHHandleUpdateImage.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802983D4 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803FFB00 (-_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z @ 0x18043CD50 (-_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z.c)
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v7;
}
