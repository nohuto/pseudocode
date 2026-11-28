/*
 * XREFs of ?InternalClose@?$HandleT@URegisterTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18026DE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<RegisterTraits>::InternalClose(__int64 a1)
{
  return UnregisterWaitEx(*(HANDLE *)(a1 + 8), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
}
