/*
 * XREFs of ?MakeSafelyCopyable@?$MakeSafelyCopyablTraitsIUnknown@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@details@wil@@SA?AU?$MakeSafelyCopyableResult@V?$ComPtr@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@23@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1804F8DF8
 * Callers:
 *     wil::details::MakeSafelyCopyable_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_ @ 0x1804F4D10 (wil--details--MakeSafelyCopyable_Windows--Internal--Shell--ModalExperience--IModalExperienceEven.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall wil::details::MakeSafelyCopyablTraitsIUnknown<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>::MakeSafelyCopyable(
        __int64 *a1,
        __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  *a1 = 0LL;
  if ( a1 != &v5 )
  {
    v5 = 0LL;
    *a1 = a2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return a1;
}
