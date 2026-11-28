/*
 * XREFs of ?GetElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180062A90
 * Callers:
 *     ?Initialize@CTileDragDropTranslator@@QEAAJXZ @ 0x18011F140 (-Initialize@CTileDragDropTranslator@@QEAAJXZ.c)
 *     ?GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z @ 0x1801218E0 (-GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::GetElement(CTileView *this, struct DirectUI::Element **a2)
{
  *a2 = (struct DirectUI::Element *)*((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  return 0LL;
}
