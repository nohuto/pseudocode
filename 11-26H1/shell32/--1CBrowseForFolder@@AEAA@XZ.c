/*
 * XREFs of ??1CBrowseForFolder@@AEAA@XZ @ 0x180328DF8
 * Callers:
 *     ?Release@CBrowseForFolder@@UEAAKXZ @ 0x180329750 (-Release@CBrowseForFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBrowseForFolder::~CBrowseForFolder(CBrowseForFolder *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
}
