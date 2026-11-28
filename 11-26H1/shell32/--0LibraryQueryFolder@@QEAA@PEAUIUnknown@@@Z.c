/*
 * XREFs of ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18014D83C
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x18014D730 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x180099EDC (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::LibraryQueryFolder(LibraryQueryFolder *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // rax
  _QWORD *v3; // rcx
  LibraryQueryFolder *v4; // r8
  LibraryQueryFolder *result; // rax
  __int64 v6; // r9

  v2 = (struct IUnknown *)((char *)this + 8);
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  if ( a2 )
    v2 = a2;
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = v2;
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 4);
  *v3 = &LibraryQueryFolder::`vftable'{for `CItemIDFactory<LIBRARYQUERY,4206936908>'};
  *(_QWORD *)v4 = &LibraryQueryFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)v4 + 6) = &LibraryQueryFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)v4 + 7) = &LibraryQueryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v4 + 8) = &LibraryQueryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v4 + 9) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)v4 + 10) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)v4 + 11) = &LibraryQueryFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)v4 + 12) = &LibraryQueryFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)v4 + 13) = &LibraryQueryFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)v4 + 14) = &LibraryQueryFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)v4 + 15) = &LibraryQueryFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)v4 + 16) = &LibraryQueryFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v4 + 17) = &LibraryQueryFolder::`vftable'{for `IProviderResolver2'};
  *((_QWORD *)v4 + 18) = &LibraryQueryFolder::`vftable'{for `IShellFolder3'};
  *((_QWORD *)v4 + 19) = &LibraryQueryFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)v4 + 20) = &LibraryQueryFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)v4 + 21) = &LibraryQueryFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)v4 + 22) = &LibraryQueryFolder::`vftable'{for `ISearchFolderNotifyPriv'};
  *((_QWORD *)v4 + 23) = &LibraryQueryFolder::`vftable'{for `IDBFolderPriv'};
  *((_QWORD *)v4 + 24) = &LibraryQueryFolder::`vftable'{for `IStorage'};
  result = v4;
  *((_QWORD *)v4 + 25) = v6;
  *((_QWORD *)v4 + 26) = v6;
  *((_QWORD *)v4 + 27) = v6;
  *((_QWORD *)v4 + 28) = v6;
  *((_QWORD *)v4 + 29) = v6;
  *((_QWORD *)v4 + 30) = v6;
  *((_QWORD *)v4 + 31) = v6;
  *((_QWORD *)v4 + 32) = v6;
  *((_QWORD *)v4 + 33) = v6;
  *((_QWORD *)v4 + 34) = v6;
  *((_QWORD *)v4 + 35) = v6;
  return result;
}
