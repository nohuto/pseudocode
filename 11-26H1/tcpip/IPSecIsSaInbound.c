/*
 * XREFs of IPSecIsSaInbound @ 0x140281B08
 * Callers:
 *     IPSecGetSaScheduleCpuIndex @ 0x14019FF2C (IPSecGetSaScheduleCpuIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaInbound(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 2;
}
