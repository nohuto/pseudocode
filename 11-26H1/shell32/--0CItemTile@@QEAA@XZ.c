/*
 * XREFs of ??0CItemTile@@QEAA@XZ @ 0x1803BD828
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x1803BE11C (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     <none>
 */

CItemTile *__fastcall CItemTile::CItemTile(CItemTile *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CItemTile::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_OWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  return this;
}
