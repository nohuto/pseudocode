/*
 * XREFs of ??1CFolder@@EEAA@XZ @ 0x180094E94
 * Callers:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x180094E58 (--_ECFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolder::~CFolder(CFolder *this)
{
  __int64 v2; // rcx
  IUnknown *v3; // rcx

  *(_QWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_QWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  ILFree(*((LPITEMIDLIST *)this + 16));
  v3 = (IUnknown *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 16LL))(*((_QWORD *)this + 17));
  }
  *((_QWORD *)this + 10) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
}
