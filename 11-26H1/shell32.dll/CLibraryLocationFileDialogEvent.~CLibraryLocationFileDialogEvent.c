/*
 * XREFs of ??1CLibraryLocationFileDialogEvent@@AEAA@XZ
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this)
{
  *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
