/*
 * XREFs of ?CompareWithItem@CCategorySubGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z @ 0x1802C2A08 (-_CompareSortData@CCategorySubGroupSorter@GridGrouping@@AEBAHPEAUISubGroupCategorySortData@2@0@Z.c)
 */

__int64 __fastcall GridGrouping::CCategorySubGroupSorter::CompareWithItem(
        GridGrouping::CCategorySubGroupSorter *this,
        const struct GridGrouping::CSubGroup *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, struct GridGrouping::ISubGroupCategorySortData **); // rdi
  void (__fastcall ***v5)(_QWORD, GUID *, struct GridGrouping::ISubGroupCategorySortData **); // rdi
  GridGrouping::CCategorySubGroupSorter *v6; // rcx
  unsigned int v7; // ebx
  struct GridGrouping::ISubGroupCategorySortData *v9; // [rsp+38h] [rbp+10h] BYREF
  struct GridGrouping::ISubGroupCategorySortData *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::ISubGroupCategorySortData **))*((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  (**v4)(v4, &GUID_dc842379_79f0_458b_85d7_260b6719b7a6, &v10);
  v5 = (void (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::ISubGroupCategorySortData **))*((_QWORD *)a3 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  (**v5)(v5, &GUID_dc842379_79f0_458b_85d7_260b6719b7a6, &v9);
  v7 = GridGrouping::CCategorySubGroupSorter::_CompareSortData(v6, v10, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v7;
}
