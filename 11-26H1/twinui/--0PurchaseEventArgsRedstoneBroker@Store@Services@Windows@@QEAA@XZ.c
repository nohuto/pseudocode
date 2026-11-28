/*
 * XREFs of ??0PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAA@XZ @ 0x1802663F4
 * Callers:
 *     ??$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@@12@XZ @ 0x180264808 (--$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0?$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@4@VCActivatedEventArgsBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180265F80 (--0-$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs.c)
 */

Windows::Services::Store::PurchaseEventArgsRedstoneBroker *__fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::PurchaseEventArgsRedstoneBroker(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this)
{
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *result; // rax

  Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>(this);
  *(_QWORD *)this = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Windows::Internal::Store::IPurchaseEventArgsRedstone'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>'};
  *((_QWORD *)this + 2) = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs'};
  *((_QWORD *)this + 3) = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_QWORD *)this + 5) = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_QWORD *)this + 7) = &Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
