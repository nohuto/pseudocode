/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CShellUrl@@UEAAKXZ
 *     Pidl_Set
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  CShellUrl *v2; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  Pidl_Set((volatile __int64 *)this + 11, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v2 )
  {
    CShellUrl::Release(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 81);
}
