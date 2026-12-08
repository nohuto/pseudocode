/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ
 * Callers:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z
 *     ?Release@CShellFolderSet@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderSet::~CShellFolderSet(CShellFolderSet *this)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_QWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  v2 = *((_DWORD *)this + 32);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
  }
  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
  {
    DestroyWindow(v3);
  }
  ILFree(*((LPITEMIDLIST *)this + 5));
  ILFree(*((LPITEMIDLIST *)this + 6));
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 13);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 13);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
