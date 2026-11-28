/*
 * XREFs of ?GetDataItemExtractor@CMFUSubGroupFactory@GridGrouping@@MEAAJPEAUISubGroupSortData@2@PEAPEAUIDataExtractor@2@@Z @ 0x1802BE5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupFactory::GetDataItemExtractor(
        GridGrouping::CMFUSubGroupFactory *this,
        struct GridGrouping::ISubGroupSortData *a2,
        struct GridGrouping::IDataExtractor **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))a2)(
    a2,
    &GUID_ebdb4849_6391_425a_bc54_50afd621c839,
    &v9);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == 4 )
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **))*((_QWORD *)this + 4);
  else
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct GridGrouping::IDataExtractor **))*((_QWORD *)this + 6);
  v7 = (**v6)(v6, &GUID_5e0a8d76_dd53_419c_ba44_cc0cbe98f97c, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v7;
}
