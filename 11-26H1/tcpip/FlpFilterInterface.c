/*
 * XREFs of FlpFilterInterface @ 0x1400D4730
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpFilterInterface(__int64 a1)
{
  return (*(_DWORD *)(a1 + 316) & 0x10024) != 0 && (*(_DWORD *)(a1 + 1192) & 0x20) == 0;
}
