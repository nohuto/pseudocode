/*
 * XREFs of IPSecIsSaOutbound
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
