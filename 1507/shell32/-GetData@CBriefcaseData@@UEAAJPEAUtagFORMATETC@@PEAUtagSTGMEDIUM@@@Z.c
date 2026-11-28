/*
 * XREFs of ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C86C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcaseData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  if ( a2->cfFormat == word_1807125C2 && (a2->tymed & 1) != 0 )
    return CBriefcaseData_GetBriefObj(this, a3);
  else
    return CFSIDLData::GetData((CFSIDLData *)this, a2, a3);
}
