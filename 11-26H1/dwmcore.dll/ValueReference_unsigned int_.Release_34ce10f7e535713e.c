/*
 * XREFs of ?Release@?$ValueReference@I@@UEAAKXZ
 * Callers:
 *     ?Release@?$ValueReference@I@@W7EAAKXZ
 *     ?Release@?$ValueReference@I@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IReference@I@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall ValueReference<unsigned int>::Release(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IReference<unsigned int>,Microsoft::WRL::FtmBase>::Release(
           a1,
           a2);
}
