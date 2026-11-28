/*
 * XREFs of IPSecRefItomIf @ 0x14012F728
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
