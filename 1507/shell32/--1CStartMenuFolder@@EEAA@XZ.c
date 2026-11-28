/*
 * XREFs of ??1CStartMenuFolder@@EEAA@XZ @ 0x1805A08A8
 * Callers:
 *     ??_ECStartMenuFolder@@EEAAPEAXI@Z @ 0x1805A0A50 (--_ECStartMenuFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuFolder::~CStartMenuFolder(CStartMenuFolder *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CStartMenuFolder::`vftable';
  *((_QWORD *)this + 1) = &CStartMenuFolder::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CStartMenuFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 3) = &CStartMenuFolder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = &CStartMenuFolder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 7) = &CStartMenuFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 8) = &CStartMenuFolder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CStartMenuFolder::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 10) = &CStartMenuFolder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (void *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  CoTaskMemFree(v2);
  *((_DWORD *)this + 23) = -1073741823;
  CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::~CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>((_QWORD *)this + 4);
}
