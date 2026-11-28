/*
 * XREFs of LayerHasReauthReason @ 0x140042E24
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

bool __fastcall LayerHasReauthReason(__int16 a1)
{
  return a1 == 46 || a1 == 44 || a1 == 48 || a1 == 50;
}
