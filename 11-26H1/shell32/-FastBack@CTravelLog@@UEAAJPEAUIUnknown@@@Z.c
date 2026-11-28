/*
 * XREFs of ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180457F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1801C9420 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18027C9E0 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x180458ECC (-_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::FastBack(CTravelLog *this, struct IUnknown *a2)
{
  CTravelLog *v2; // rdi
  int FirstFastBackEntry; // ebx
  struct CTravelEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CTravelLog *)((char *)this - 16);
  v6 = 0LL;
  FirstFastBackEntry = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 16), &v6);
  if ( FirstFastBackEntry >= 0 )
  {
    FirstFastBackEntry = CTravelLog::_TravelToEntryInternal(v2, a2, v6);
    CTravelEntry::Release(v6);
  }
  return (unsigned int)FirstFastBackEntry;
}
