/*
 * XREFs of IPSecGetFilterInReverseDirectionV6
 * Callers:
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterInReverseDirectionV6(_OWORD *a1, _OWORD *a2)
{
  *a2 = a1[1];
  a2[1] = *a1;
}
