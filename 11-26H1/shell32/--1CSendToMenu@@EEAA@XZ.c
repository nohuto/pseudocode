/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x180035A6C
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800359E0 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180035A30 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180035D30 (-RevokeFromGIT@@YAXK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((char *)this + 8);
}
