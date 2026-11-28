/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x18034CB44 (--1CFolderShortcut@@AEAA@XZ.c)
 *     ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x18034E720 (-InitNew@CFolderShortcut@@UEAAJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18034E780 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18034E890 (-Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x18034EA00 (-Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x18034EAF0 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x18034FD60 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 */

void __fastcall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  __int64 v2; // rdi

  *((_DWORD *)this + 52) = 0;
  Pidl_Set((volatile __int64 *)this + 17, 0LL);
  Pidl_Set((volatile __int64 *)this + 18, 0LL);
  Pidl_Set((volatile __int64 *)this + 19, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 25, 0LL);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
