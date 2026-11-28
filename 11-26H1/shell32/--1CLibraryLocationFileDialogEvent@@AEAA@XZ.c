/*
 * XREFs of ??1CLibraryLocationFileDialogEvent@@AEAA@XZ @ 0x180528E0C
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180528FF0 (-Release@CLibraryLocationFileDialogEvent@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this)
{
  *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
