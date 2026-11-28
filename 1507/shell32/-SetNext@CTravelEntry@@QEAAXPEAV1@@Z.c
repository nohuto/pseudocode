/*
 * XREFs of ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18030E8F0
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800B3A00 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18030D280 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18030E010 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18030E934 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800B4290 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

void __fastcall CTravelEntry::SetNext(CTravelEntry *this, struct CTravelEntry *a2)
{
  CTravelEntry *v4; // rcx

  v4 = (CTravelEntry *)*((_QWORD *)this + 16);
  if ( v4 )
    CTravelEntry::Release(v4);
  *((_QWORD *)this + 16) = a2;
  if ( a2 )
    *((_QWORD *)a2 + 15) = this;
}
