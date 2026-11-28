/*
 * XREFs of SHOpenFolderAndSelectItems @ 0x18024D4F0
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x18024D4F0 (SHOpenFolderAndSelectItems.c)
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x18035B79C (-OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180386654 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x180447E24 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18024B8D8 (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenFolderAndSelectItems @ 0x18024D4F0 (SHOpenFolderAndSelectItems.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  __int64 v6; // rbx
  HRESULT FolderView; // esi
  ITEMIDLIST *v8; // rbx
  unsigned int v9; // ebp
  LPCITEMIDLIST *v10; // rax
  LPITEMIDLIST v11; // rsi
  __int64 v12; // rbx
  LPITEMIDLIST ID; // rdi
  bool v14; // zf
  char SecuritySet; // [rsp+20h] [rbp-38h]
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-38h]
  LPCITEMIDLIST *v18; // [rsp+28h] [rbp-30h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF

  SecuritySet = dwFlags;
  v18 = apidl;
  v6 = cidl;
  if ( cidl )
  {
    FolderView = SHOpenOrGetFolderView(
                   (dwFlags & 2) != 0 ? 8 : 1,
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder,
                   (const struct _GUID *)apidl,
                   (void **)&pidl);
    if ( FolderView >= 0 )
    {
      v9 = 29;
      if ( (SecuritySet & 1) != 0 && (_DWORD)v6 == 1 )
        v9 = 31;
      if ( (_DWORD)v6 )
      {
        v10 = v18;
        *(_QWORD *)SecuritySeta = v6;
        do
        {
          v11 = pidl;
          v12 = *(_QWORD *)&pidl->mkid.cb;
          ID = ILFindLastID(*v10);
          FolderView = (*(__int64 (__fastcall **)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))(v12 + 112))(v11, ID, v9);
          v9 = 1;
          v10 = v18 + 1;
          v14 = (*(_QWORD *)SecuritySeta)-- == 1LL;
          ++v18;
        }
        while ( !v14 );
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  else
  {
    FolderView = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidlFolder, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderView >= 0 )
    {
      v8 = pidl;
      ILRemoveLastID(pidl);
      pidl = ILFindLastID(pidlFolder);
      FolderView = SHOpenFolderAndSelectItems(v8, 1u, (LPCITEMIDLIST *)&pidl, dwFlags);
      CoTaskMemFree(v8);
    }
  }
  return FolderView;
}
