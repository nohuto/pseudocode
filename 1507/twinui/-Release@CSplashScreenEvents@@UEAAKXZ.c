/*
 * XREFs of ?Release@CSplashScreenEvents@@UEAAKXZ @ 0x1804B8880
 * Callers:
 *     ?Release@CSplashScreenEvents@@W7EAAKXZ @ 0x18015E800 (-Release@CSplashScreenEvents@@W7EAAKXZ.c)
 *     ?Release@CSplashScreenEvents@@WBA@EAAKXZ @ 0x18015E810 (-Release@CSplashScreenEvents@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSplashScreenEvents::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
