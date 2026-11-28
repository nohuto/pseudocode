/*
 * XREFs of ?Compare@CItemNameSorter@GridGrouping@@UEAAHPEBVCGroupItem@2@0@Z @ 0x1802C2310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall GridGrouping::CItemNameSorter::Compare(
        GridGrouping::CItemNameSorter *this,
        const struct GridGrouping::CGroupItem *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rsi
  const unsigned __int16 *v8; // rdi
  const WCHAR *v9; // rax
  unsigned int v10; // ebx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF
  int v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v12[0] = 0LL;
  v15 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  (**v4)(v4, &GUID_1fcafee1_a354_400e_8ab8_b3f9623c304f, v12);
  v6 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  (**v6)(v6, &GUID_1fcafee1_a354_400e_8ab8_b3f9623c304f, &v15);
  v7 = v12[0];
  v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  v10 = CompareUIString(v9, v8);
  if ( !v10 )
  {
    v13 = *((_DWORD *)a3 + 4);
    v14 = *((_DWORD *)a2 + 4);
    v10 = DefaultCompareValues<unsigned int>(&v14, &v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return v10;
}
