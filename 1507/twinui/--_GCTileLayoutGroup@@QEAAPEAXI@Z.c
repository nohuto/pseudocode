/*
 * XREFs of ??_GCTileLayoutGroup@@QEAAPEAXI@Z @ 0x180593760
 * Callers:
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?MoveGroup@CTileLayout@@UEAAJ_K0@Z @ 0x180596AF0 (-MoveGroup@CTileLayout@@UEAAJ_K0@Z.c)
 *     ?RemoveAll@CTileLayout@@UEAAXXZ @ 0x180596BE0 (-RemoveAll@CTileLayout@@UEAAXXZ.c)
 *     ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90 (-RemoveItem@CTileLayout@@UEAAJI@Z.c)
 * Callees:
 *     ??1CTileLayoutGroup@@QEAA@XZ @ 0x18059320C (--1CTileLayoutGroup@@QEAA@XZ.c)
 */

CTileLayoutGroup *__fastcall CTileLayoutGroup::`scalar deleting destructor'(CTileLayoutGroup *this)
{
  CTileLayoutGroup::~CTileLayoutGroup(this);
  operator delete(this);
  return this;
}
