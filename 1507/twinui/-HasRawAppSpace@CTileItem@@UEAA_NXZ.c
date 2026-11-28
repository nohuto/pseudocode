/*
 * XREFs of ?HasRawAppSpace@CTileItem@@UEAA_NXZ @ 0x180566760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileItem::HasRawAppSpace(CTileItem *this)
{
  return *((_QWORD *)this + 24) != 0LL;
}
