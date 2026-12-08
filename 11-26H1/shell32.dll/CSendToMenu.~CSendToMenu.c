/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z
 *     ?Release@CSendToMenu@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?RevokeFromGIT@@YAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  __int64 v4; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  for ( i = 0; i < 0x2E; ++i )
  {
    v3 = *((_QWORD *)this + (int)i + 14);
    if ( v3 )
    {
      ILFree(*(LPITEMIDLIST *)(v3 + 16));
      DeleteObject(*(HGDIOBJ *)(v3 + 24));
      LocalFree((HLOCAL)v3);
    }
  }
  RevokeFromGIT(*((_DWORD *)this + 15));
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
