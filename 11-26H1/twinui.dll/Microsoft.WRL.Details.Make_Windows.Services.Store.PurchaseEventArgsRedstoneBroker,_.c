/*
 * XREFs of ??$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@@12@XZ
 * Callers:
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??0PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
Windows::Services::Store::PurchaseEventArgsRedstoneBroker **__fastcall Microsoft::WRL::Details::Make<Windows::Services::Store::PurchaseEventArgsRedstoneBroker,>(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker **a1)
{
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v2; // rax
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v3; // rdi
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v4; // rdi
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Services::Store::PurchaseEventArgsRedstoneBroker *)operator new(
                                                                      200LL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xC8uLL);
    v4 = Windows::Services::Store::PurchaseEventArgsRedstoneBroker::PurchaseEventArgsRedstoneBroker(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v6);
  return a1;
}
