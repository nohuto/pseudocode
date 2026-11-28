/*
 * XREFs of ?_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z @ 0x1802C2A08
 * Callers:
 *     ?Compare@CCategorySubGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1EE0 (-Compare@CCategorySubGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z.c)
 *     ?CompareWithItem@CCategorySubGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2750 (-CompareWithItem@CCategorySubGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DefaultCompareValues@H@@YAHAEBH0@Z @ 0x1802C1BC4 (--$DefaultCompareValues@H@@YAHAEBH0@Z.c)
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 */

__int64 __fastcall GridGrouping::CCategorySubGroupSorter::_CompareSortData(
        GridGrouping::CCategorySubGroupSorter *this,
        struct GridGrouping::ISubGroupCategorySortData *a2,
        struct GridGrouping::ISubGroupCategorySortData *a3)
{
  __int64 result; // rax
  const unsigned __int16 *v6; // rdi
  const WCHAR *v7; // rax
  GridGrouping::CCategorySubGroupSorter *v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = this;
  LODWORD(v8) = (*(__int64 (__fastcall **)(struct GridGrouping::ISubGroupCategorySortData *))(*(_QWORD *)a3 + 40LL))(a3);
  v9 = (*(__int64 (__fastcall **)(struct GridGrouping::ISubGroupCategorySortData *))(*(_QWORD *)a2 + 40LL))(a2);
  result = DefaultCompareValues<int>(&v9, &v8);
  if ( !(_DWORD)result )
  {
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct GridGrouping::ISubGroupCategorySortData *))(*(_QWORD *)a3 + 32LL))(a3);
    v7 = (const WCHAR *)(*(__int64 (__fastcall **)(struct GridGrouping::ISubGroupCategorySortData *))(*(_QWORD *)a2 + 32LL))(a2);
    return CompareUIString(v7, v6);
  }
  return result;
}
