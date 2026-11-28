/*
 * XREFs of ?Compare@CItemMFUSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C2200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall GridGrouping::CItemMFUSorter::Compare(
        GridGrouping::CItemMFUSorter *this,
        const struct GridGrouping::CGroupItem *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  double v7; // xmm0_8
  float v8; // xmm6_4
  float v9; // xmm0_4
  unsigned int v10; // ebx
  __int64 v12[2]; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v12[0] = 0LL;
  v15 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  (**v4)(v4, &GUID_df4f72d7_8acd_4d3d_9f57_e17462c93a6c, v12);
  v6 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  (**v6)(v6, &GUID_df4f72d7_8acd_4d3d_9f57_e17462c93a6c, &v15);
  v7 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 24LL))(v12[0]);
  v8 = *(float *)&v7;
  v9 = (*(float (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  if ( v9 == v8 )
  {
    v13 = *((_DWORD *)a2 + 4);
    v14 = *((_DWORD *)a3 + 4);
    v10 = DefaultCompareValues<unsigned int>(&v14, &v13);
  }
  else
  {
    v10 = -1;
    if ( v9 > v8 )
      v10 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return v10;
}
