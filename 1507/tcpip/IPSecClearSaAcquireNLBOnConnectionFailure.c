/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C00B4F30
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01FD770 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 464) &= ~0x8000000u;
}
