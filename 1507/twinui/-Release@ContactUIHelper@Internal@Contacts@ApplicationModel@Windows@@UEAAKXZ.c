/*
 * XREFs of ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18025BD20
 * Callers:
 *     ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x180151750 (-Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x180151830 (-Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(
        volatile signed __int64 *this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
