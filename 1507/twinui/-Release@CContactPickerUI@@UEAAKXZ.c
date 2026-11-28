/*
 * XREFs of ?Release@CContactPickerUI@@UEAAKXZ @ 0x1803DE350
 * Callers:
 *     ?Release@CContactPickerUI@@W7EAAKXZ @ 0x180159B50 (-Release@CContactPickerUI@@W7EAAKXZ.c)
 *     ?Release@CContactPickerUI@@WBA@EAAKXZ @ 0x180159B60 (-Release@CContactPickerUI@@WBA@EAAKXZ.c)
 *     ?Release@CContactPickerUI@@WCI@EAAKXZ @ 0x180159B70 (-Release@CContactPickerUI@@WCI@EAAKXZ.c)
 *     ?Release@CContactPickerUI@@WDA@EAAKXZ @ 0x180159B80 (-Release@CContactPickerUI@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPickerUI::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
