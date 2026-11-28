/*
 * XREFs of ??1CContextMenuReplaceVerb@@MEAA@XZ @ 0x1805375C0
 * Callers:
 *     ??_GCContextMenuReplaceVerb@@MEAAPEAXI@Z @ 0x1805377D8 (--_GCContextMenuReplaceVerb@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CContextMenuReplaceVerb::~CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  int v1; // esi
  HMENU v3; // rcx

  v1 = 0;
  *(_QWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  for ( *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
        v1 < *((_DWORD *)this + 56);
        ++v1 )
  {
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 27) + 24LL * v1));
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 27) + 24LL * v1 + 8));
  }
  LocalFree(*((HLOCAL *)this + 27));
  v3 = (HMENU)*((_QWORD *)this + 29);
  if ( v3 )
    DestroyMenu(v3);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
