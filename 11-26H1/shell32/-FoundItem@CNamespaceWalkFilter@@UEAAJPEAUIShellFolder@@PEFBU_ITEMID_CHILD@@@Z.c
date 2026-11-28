/*
 * XREFs of ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180103F30
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x180103FEC (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNamespaceWalkFilter::FoundItem(__int64 **this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  int appended; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  punk = 0LL;
  appended = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( appended >= 0 )
  {
    if ( CFileSource::s_IsItemValidWallpaper((struct IShellItem *)punk) )
    {
      ppidl = 0LL;
      appended = SHGetIDListFromObject(punk, &ppidl);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(this[2], (__int64)ppidl);
        if ( appended < 0 )
          ILFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)appended;
}
