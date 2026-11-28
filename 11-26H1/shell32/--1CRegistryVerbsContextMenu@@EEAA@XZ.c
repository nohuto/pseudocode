/*
 * XREFs of ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800749A0
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180073B40 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180073CDC (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CRegistryVerbArray@@QEAA@XZ @ 0x180074514 (--1CRegistryVerbArray@@QEAA@XZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800767BC (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(CRegistryVerbsContextMenu *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `IStaticVerbProvider'};
  *((_QWORD *)this + 9) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 10) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  CRegistryVerbsContextMenu::_Cleanup(this);
  CRegistryVerbArray::~CRegistryVerbArray((CRegistryVerbsContextMenu *)((char *)this + 144));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  v2 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v2 )
    CoTaskMemFree(v2);
  *((_QWORD *)this + 10) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
}
