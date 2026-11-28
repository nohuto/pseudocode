/*
 * XREFs of ??1CToolBand@@MEAA@XZ @ 0x1800D7F4C
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800D7D90 (--1CMenuBand@@EEAA@XZ.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x1805582AC (--1CISFBand@@MEAA@XZ.c)
 *     ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180558470 (--_ECToolbarBand@@UEAAPEAXI@Z.c)
 *     ??_ECToolBand@@MEAAPEAXI@Z @ 0x180561760 (--_ECToolBand@@MEAAPEAXI@Z.c)
 *     _CMenuBand::CMenuBand_::_1_::dtor$0 @ 0x1805D0AA6 (_CMenuBand--CMenuBand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CToolBand::~CToolBand(CToolBand *this)
{
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolbarBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolbarBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolbarBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolbarBand::`vftable'{for `IFolderBandToolbar'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
