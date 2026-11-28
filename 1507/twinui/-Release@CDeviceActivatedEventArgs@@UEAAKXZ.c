/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x1801EC6E0
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x18014D000 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x18014D010 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x18014D020 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x18014D030 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WGA@EAAKXZ @ 0x18014D040 (-Release@CDeviceActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WGI@EAAKXZ @ 0x18014D050 (-Release@CDeviceActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ @ 0x18014D060 (-Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ @ 0x18014D070 (-Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WKI@EAAKXZ @ 0x18014D080 (-Release@CDeviceActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WLA@EAAKXZ @ 0x18014D090 (-Release@CDeviceActivatedEventArgs@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
