/*
 * XREFs of ?AddRef@CNetworkExperienceManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall CNetworkExperienceManager::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDWMStoryboardListener>::AddRef(
           a1 - 8,
           a2);
}
