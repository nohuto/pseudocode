/*
 * XREFs of ?Release@CContactField@@UEAAKXZ @ 0x1803CD740
 * Callers:
 *     ?Release@CContactField@@W7EAAKXZ @ 0x180158660 (-Release@CContactField@@W7EAAKXZ.c)
 *     ?Release@CContactField@@WCA@EAAKXZ @ 0x180158670 (-Release@CContactField@@WCA@EAAKXZ.c)
 *     ?Release@CContactField@@WCI@EAAKXZ @ 0x180158680 (-Release@CContactField@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactField::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
