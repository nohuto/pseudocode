/*
 * XREFs of ?SetVisitedFlag@CTileItem@@UEAAJ_N@Z @ 0x180154F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::SetVisitedFlag(CTileItem *this, char a2)
{
  *((_BYTE *)this + 358) = a2;
  return 0LL;
}
