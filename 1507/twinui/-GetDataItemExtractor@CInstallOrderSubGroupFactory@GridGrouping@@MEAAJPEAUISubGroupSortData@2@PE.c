/*
 * XREFs of ?GetDataItemExtractor@CInstallOrderSubGroupFactory@GridGrouping@@MEAAJPEAUISubGroupSortData@2@PEAPEAUIDataExtractor@2@@Z @ 0x1802BE4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CInstallOrderSubGroupFactory::GetDataItemExtractor(
        GridGrouping::CInstallOrderSubGroupFactory *this,
        struct GridGrouping::ISubGroupSortData *a2,
        struct GridGrouping::IDataExtractor **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))a2)(
    a2,
    &GUID_c79ef7dc_0e61_490d_8e41_9870931cd5eb,
    &v9);
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v10) + 20) == 9 )
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **))*((_QWORD *)this + 4);
  else
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **))*((_QWORD *)this + 6);
  v7 = (**v6)(v6, &GUID_5e0a8d76_dd53_419c_ba44_cc0cbe98f97c, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v7;
}
