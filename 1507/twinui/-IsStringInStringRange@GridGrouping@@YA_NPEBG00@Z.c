/*
 * XREFs of ?IsStringInStringRange@GridGrouping@@YA_NPEBG00@Z @ 0x1802C40B4
 * Callers:
 *     ?Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1BF0 (-Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 * Callees:
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 */

bool __fastcall GridGrouping::IsStringInStringRange(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v6; // bl

  v6 = 0;
  if ( (int)CompareUIString(lpString1, a2) >= 0 )
    return (int)CompareUIString(lpString1, a3) <= 0;
  return v6;
}
