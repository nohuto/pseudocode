/*
 * XREFs of ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18043A5B0
 * Callers:
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18043A620 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetSubValueFlags(HDSA *this, int a2, int *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
