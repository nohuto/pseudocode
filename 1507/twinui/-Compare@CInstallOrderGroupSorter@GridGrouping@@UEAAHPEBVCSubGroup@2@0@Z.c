/*
 * XREFs of ?Compare@CInstallOrderGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareDateRange@GridGrouping@@YAHAEBUDateRange@1@0@Z @ 0x1802C2508 (-CompareDateRange@GridGrouping@@YAHAEBUDateRange@1@0@Z.c)
 */

__int64 __fastcall GridGrouping::CInstallOrderGroupSorter::Compare(
        GridGrouping::CInstallOrderGroupSorter *this,
        const struct GridGrouping::CSubGroup *a2,
        const struct GridGrouping::CSubGroup *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // rsi
  const struct GridGrouping::DateRange *v7; // rdi
  GridGrouping *v8; // rax
  const struct GridGrouping::DateRange *v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v14[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-28h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  (**v4)(v4, &GUID_c79ef7dc_0e61_490d_8e41_9870931cd5eb, &v12);
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  (**v5)(v5, &GUID_c79ef7dc_0e61_490d_8e41_9870931cd5eb, &v13);
  v6 = v12;
  v7 = (const struct GridGrouping::DateRange *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 32LL))(
                                                 v13,
                                                 v14);
  v8 = (GridGrouping *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v15);
  v10 = GridGrouping::CompareDateRange(v8, v7, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v10;
}
