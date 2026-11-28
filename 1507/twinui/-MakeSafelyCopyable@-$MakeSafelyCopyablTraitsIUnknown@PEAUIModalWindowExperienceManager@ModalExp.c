/*
 * XREFs of ?MakeSafelyCopyable@?$MakeSafelyCopyablTraitsIUnknown@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@details@wil@@SA?AU?$MakeSafelyCopyableResult@V?$ComPtr@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@23@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1804F8E4C
 * Callers:
 *     wil::details::MakeSafelyCopyable_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_ @ 0x1804F4D30 (wil--details--MakeSafelyCopyable_Windows--Internal--Shell--ModalExperience--IModalWindowExperien.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall wil::details::MakeSafelyCopyablTraitsIUnknown<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *>::MakeSafelyCopyable(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  v3 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  *a1 = 0LL;
  if ( a1 != &v5 )
  {
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return a1;
}
