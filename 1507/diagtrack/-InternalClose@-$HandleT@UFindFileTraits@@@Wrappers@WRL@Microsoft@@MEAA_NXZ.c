/*
 * XREFs of ?InternalClose@?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180018080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::InternalClose(__int64 a1)
{
  return FindClose(*(HANDLE *)(a1 + 8));
}
