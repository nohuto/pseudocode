/*
 * XREFs of ?Release@CActionArgs@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1801D6AD0
 * Callers:
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x18014BE60 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ @ 0x18014BE70 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::Release(
        volatile signed __int64 *this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionArgsImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
