/*
 * XREFs of ?Load@CColumnList@@UEAAJPEAUIStream@@@Z @ 0x1805171B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::Load(CColumnList *this, struct IStream *a2)
{
  return LoadNoPtrDSAFromStream<CColumnList::ALCOLINFO>(a2, (_QWORD *)this + 2);
}
