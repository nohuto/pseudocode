/*
 * XREFs of ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48
 * Callers:
 *     ?Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1BF0 (-Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?Compare@CItemNameSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C2310 (-Compare@CItemNameSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z.c)
 *     ?Compare@CSuitesGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C2420 (-Compare@CSuitesGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2540 (-CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 *     ?CompareWithItem@CSuitesGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2920 (-CompareWithItem@CSuitesGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 *     ?_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z @ 0x1802C2A08 (-_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z.c)
 *     ?IsStringInStringRange@GridGrouping@@YA_NPEBG00@Z @ 0x1802C40B4 (-IsStringInStringRange@GridGrouping@@YA_NPEBG00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareUIString(LPCWCH lpString1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPCWCH v4; // rdi
  int v5; // eax
  char *v6; // rsi
  unsigned __int16 v7; // ax

  v2 = 0;
  v4 = lpString1;
  v5 = CompareStringEx(0LL, 8u, lpString1, -1, a2, -1, 0LL, 0LL, 0LL);
  if ( v5 )
  {
    return (unsigned int)(v5 - 2);
  }
  else
  {
    v6 = (char *)((char *)a2 - (char *)v4);
    while ( 1 )
    {
      v7 = *v4;
      if ( *v4 != *(_WORD *)&v6[(_QWORD)v4] )
        break;
      ++v4;
      if ( !v7 )
        return v2;
    }
    return v7 < *(_WORD *)&v6[(_QWORD)v4] ? -1 : 1;
  }
}
