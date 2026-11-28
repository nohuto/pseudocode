/*
 * XREFs of ?Compare@CItemInstallOrderSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C20B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DefaultCompareValues@H@@YAHAEBH0@Z @ 0x1802C1BC4 (--$DefaultCompareValues@H@@YAHAEBH0@Z.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall GridGrouping::CItemInstallOrderSorter::Compare(
        GridGrouping::CItemInstallOrderSorter *this,
        const struct GridGrouping::CGroupItem *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF
  int v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v9 = 0LL;
  v14 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  (**v4)(v4, &GUID_3a7d1e6e_1aa6_4bf5_abfb_be0db78a7bbc, &v9);
  v6 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  (**v6)(v6, &GUID_3a7d1e6e_1aa6_4bf5_abfb_be0db78a7bbc, &v14);
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v9 + 24LL))(v9, &FileTime2);
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v14 + 24LL))(v14, &FileTime1);
  v7 = CompareFileTime(&FileTime1, &FileTime2);
  if ( !v7 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    v7 = DefaultCompareValues<int>(&v13, &v12);
    if ( !v7 )
    {
      v12 = *((_DWORD *)a2 + 4);
      v13 = *((_DWORD *)a3 + 4);
      v7 = DefaultCompareValues<unsigned int>(&v13, &v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v7;
}
