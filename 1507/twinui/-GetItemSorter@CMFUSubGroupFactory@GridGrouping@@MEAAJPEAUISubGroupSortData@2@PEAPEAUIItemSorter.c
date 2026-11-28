/*
 * XREFs of ?GetItemSorter@CMFUSubGroupFactory@GridGrouping@@MEAAJPEAUISubGroupSortData@2@PEAPEAUIItemSorter@2@@Z @ 0x1802BE790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupFactory::GetItemSorter(
        GridGrouping::CMFUSubGroupFactory *this,
        struct GridGrouping::ISubGroupSortData *a2,
        struct GridGrouping::IItemSorter **a3)
{
  struct GridGrouping::IItemSorter *v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))a2)(
    a2,
    &GUID_ebdb4849_6391_425a_bc54_50afd621c839,
    &v8);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == 4 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 3);
    v6 = (struct GridGrouping::IItemSorter *)*((_QWORD *)this + 3);
  }
  else
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 5);
    v6 = (struct GridGrouping::IItemSorter *)*((_QWORD *)this + 5);
  }
  *a3 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
