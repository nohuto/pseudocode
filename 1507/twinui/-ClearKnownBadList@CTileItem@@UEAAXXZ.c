/*
 * XREFs of ?ClearKnownBadList@CTileItem@@UEAAXXZ @ 0x1803314D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::ClearKnownBadList(CTileItem *this)
{
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
}
