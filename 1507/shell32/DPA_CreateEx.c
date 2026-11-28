/*
 * XREFs of DPA_CreateEx @ 0x18014CB80
 * Callers:
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 *     ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18013D3D8 (-Create@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCacheS.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802B9540 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x18035919C (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_Clone @ 0x1805596E0 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x1805597B0 (DPA_LoadStream.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180587104 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180588284 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow < 8 )
      cpGrow = 8;
    *((_DWORD *)result + 7) = cpGrow;
  }
  return result;
}
