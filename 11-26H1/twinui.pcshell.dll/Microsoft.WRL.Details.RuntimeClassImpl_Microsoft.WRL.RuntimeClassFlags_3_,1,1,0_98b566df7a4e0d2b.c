/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@WBEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CSnapAssistController@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CSnapAssistControllerBase>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return CSnapAssistController::AddRef((CSnapAssistController *)(a1 - 328), a2);
}
