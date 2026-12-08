/*
 * XREFs of ??1CMergedFolder@@MEAA@XZ
 * Callers:
 *     ??1CCDBurnFolder@@MEAA@XZ
 *     ??_GCMergedFolder@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ
 *     DPA_DestroyCallback
 *     DPA_EnumCallback
 */

void __fastcall CMergedFolder::~CMergedFolder(CMergedFolder *this)
{
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  DPA_EnumCallback(*((HDPA *)this + 12), (PFNDAENUMCALLBACK)CMergedFolder::_SetOwnerProc, 0LL);
  CMergedFolder::_FreeObjects(this);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 18);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14);
  ILFree(*((LPITEMIDLIST *)this + 11));
  DPA_DestroyCallback(*((HDPA *)this + 12), (PFNDAENUMCALLBACK)CMergedFolder::_DestroyNamespacesProc, 0LL);
  *((_QWORD *)this + 12) = 0LL;
}
