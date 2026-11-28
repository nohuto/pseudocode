/*
 * XREFs of ?CompareWithItem@CSuitesGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 */

__int64 __fastcall GridGrouping::CSuitesGroupSorter::CompareWithItem(
        GridGrouping::CSuitesGroupSorter *this,
        const struct GridGrouping::CSubGroup *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // rsi
  const unsigned __int16 *v7; // rdi
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  (**v4)(v4, &GUID_15b414e4_5a38_42db_9a74_b720a93b9a6e, &v12);
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  (**v5)(v5, &GUID_15b414e4_5a38_42db_9a74_b720a93b9a6e, &v11);
  v6 = v12;
  v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
  v9 = CompareUIString(v8, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v9;
}
