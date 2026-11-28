/*
 * XREFs of ??_E?$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@4@VCActivatedEventArgsBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180267838
 * Callers:
 *     ??_E?$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@4@VCActivatedEventArgsBase@@@WRL@Microsoft@@WBI@EAAPEAXI@Z @ 0x180267590 (--_E-$RuntimeClass@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArg.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180266830 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedst.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xC0);
  return a1;
}
