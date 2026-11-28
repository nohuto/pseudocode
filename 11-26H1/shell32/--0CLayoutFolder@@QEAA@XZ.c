/*
 * XREFs of ??0CLayoutFolder@@QEAA@XZ @ 0x180099DD8
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1800982B0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x180098D50 (CLayoutFolder_CreateInstance.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180099A04 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x180099EDC (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::CLayoutFolder(CLayoutFolder *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  CLayoutFolder *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>(v1 + 16);
  *(_DWORD *)(v2 + 88) = 1;
  *v3 = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *(_QWORD *)v2 = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 32) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(v2 + 40) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 48) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v2 + 56) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *(_QWORD *)(v2 + 64) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(v2 + 72) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *(_QWORD *)(v2 + 80) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 640) = 0LL;
  *(_QWORD *)(v2 + 648) = 0LL;
  *(_QWORD *)(v2 + 656) = 0LL;
  *(_QWORD *)(v2 + 664) = 0LL;
  *(_QWORD *)(v2 + 672) = 0LL;
  *(_DWORD *)(v2 + 712) = 0;
  *(_QWORD *)(v2 + 720) = 0LL;
  *(_BYTE *)(v2 + 728) = 0;
  *(_QWORD *)(v2 + 2816) = 0LL;
  *(_QWORD *)(v2 + 2824) = 0LL;
  *(_DWORD *)(v2 + 2848) = 0;
  *(_BYTE *)(v2 + 2852) = 0;
  *(_QWORD *)(v2 + 2856) = 0LL;
  *(_QWORD *)(v2 + 2864) = 0LL;
  result = (CLayoutFolder *)v2;
  *(GUID *)(v2 + 2832) = GUID_NULL;
  return result;
}
