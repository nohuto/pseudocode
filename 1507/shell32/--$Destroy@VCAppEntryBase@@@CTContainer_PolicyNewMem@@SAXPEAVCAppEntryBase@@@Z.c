/*
 * XREFs of ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x1805A2560
 * Callers:
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1800FB4E0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 *     ??_GCAppEnumerator@@QEAAPEAXI@Z @ 0x1800FB618 (--_GCAppEnumerator@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A370C (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ClearStartMenuItem @ 0x1800FB950 (ClearStartMenuItem.c)
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<CAppEntryBase>(LPVOID *lpMem)
{
  if ( lpMem )
  {
    *lpMem = &CAppEntryBase::`vftable';
    ClearStartMenuItem(lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
}
