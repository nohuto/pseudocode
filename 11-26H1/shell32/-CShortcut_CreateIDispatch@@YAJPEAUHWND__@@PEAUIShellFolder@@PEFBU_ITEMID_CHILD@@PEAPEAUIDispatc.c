/*
 * XREFs of ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x18055480C
 * Callers:
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805505A0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x1805549F0 (-Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180554AE0 (-Release@CShortcut@@UEAAKXZ.c)
 */

__int64 __fastcall CShortcut_CreateIDispatch(
        HWND a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IDispatch **ppv)
{
  int v9; // edi
  ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbx
  _QWORD *v12; // rcx
  LPITEMIDLIST pidl; // [rsp+78h] [rbp+20h] BYREF

  if ( !ppv )
    return 2147942487LL;
  v9 = -2147024882;
  v10 = (ITEMIDLIST *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  pidl = v10;
  v11 = v10;
  if ( !v10 )
    goto LABEL_9;
  CObjectSafety::CObjectSafety((CObjectSafety *)v10[2].mkid.abID);
  *(_QWORD *)v11[18].mkid.abID = 0LL;
  *(_QWORD *)v11[10].mkid.abID = &IID_IShellLinkDual2;
  *(_QWORD *)((char *)&v11[13].mkid.cb + 1) = &LIBID_Shell32;
  *(_DWORD *)&v11[16].mkid.cb = 1;
  *(_QWORD *)&v11->mkid.cb = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *v12 = &CShortcut::`vftable'{for `CObjectSafety'};
  *(_QWORD *)&v11[8].mkid.cb = &CShortcut::`vftable'{for `CImpIDispatch'};
  *(_DWORD *)((char *)&v11[21].mkid.cb + 1) = 1;
  *(_QWORD *)&v11[24].mkid.cb = 0LL;
  *(_QWORD *)v11[26].mkid.abID = 0LL;
  pidl = 0LL;
  v9 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)&pidl);
  if ( v9 >= 0 )
  {
    v9 = CShortcut::Init((CShortcut *)v11, a1, a2, (struct _ITEMID_CHILD *)pidl);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_180627700, &GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
    ILFree(pidl);
  }
  CShortcut::Release((CShortcut *)v11);
  if ( v9 < 0 )
LABEL_9:
    *ppv = 0LL;
  return (unsigned int)v9;
}
