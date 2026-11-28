/*
 * XREFs of ??1CCDBurn@@EEAA@XZ @ 0x180074364
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x180073DC0 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCDBurn::~CCDBurn(CCDBurn *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CCDBurn::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 4) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 5) = &CCDBurn::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 6) = &CCDBurn::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 7) = &CCDBurn::`vftable'{for `ICDBurn'};
  *((_QWORD *)this + 8) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *((_QWORD *)this + 9) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *((_QWORD *)this + 11) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 12) = &CCDBurn::`vftable'{for `IWizardSite'};
  *((_QWORD *)this + 13) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 14) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *((_QWORD *)this + 15) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  v2 = *((_QWORD *)this + 84);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  ILFree(*((LPITEMIDLIST *)this + 82));
  v3 = (void *)*((_QWORD *)this + 130);
  if ( v3 )
    CloseHandle(v3);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
