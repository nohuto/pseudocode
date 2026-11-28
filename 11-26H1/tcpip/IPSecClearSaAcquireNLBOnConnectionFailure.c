/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure @ 0x14019B610
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140279860 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) &= ~0x8000000u;
}
