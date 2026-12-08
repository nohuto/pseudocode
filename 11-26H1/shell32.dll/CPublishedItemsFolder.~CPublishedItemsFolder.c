/*
 * XREFs of ??1CPublishedItemsFolder@@EEAA@XZ
 * Callers:
 *     ??_ECPublishedItemsFolder@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPublishedItemsFolder::~CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  *(_QWORD *)this = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *((_QWORD *)this + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_QWORD *)this + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 20) = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 25);
  ILFree(*((LPITEMIDLIST *)this + 23));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 24);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 26);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 29);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
  ILFree(*((LPITEMIDLIST *)this + 28));
  *((_QWORD *)this + 20) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 21);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 4);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
