/*
 * XREFs of ?QueryGetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802C9710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcaseData::QueryGetData(CBriefcaseData *this, struct tagFORMATETC *a2)
{
  if ( a2->cfFormat == word_1807125C2 && (a2->tymed & 1) != 0 )
    return 0LL;
  else
    return CFSIDLData::QueryGetData(this, a2);
}
