/*
 * XREFs of ?AddRef@CAppInstanceView@@WEI@EAAKXZ @ 0x180158720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveWindowFactoryBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(a1 - 72);
}
