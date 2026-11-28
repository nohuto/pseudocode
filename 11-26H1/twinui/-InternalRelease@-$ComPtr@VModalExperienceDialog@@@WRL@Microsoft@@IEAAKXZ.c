/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x180050290
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18004FDB0 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ??1ViewInfo@@QEAA@XZ @ 0x1800FCD20 (--1ViewInfo@@QEAA@XZ.c)
 *     ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1801059FC (--1-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802649A8 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x180266E90 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F178 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026B500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObje.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
