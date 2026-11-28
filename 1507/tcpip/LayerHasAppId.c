/*
 * XREFs of LayerHasAppId @ 0x1C013E650
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013E4B4 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasAppId(unsigned __int16 a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
    return 1;
  return v1;
}
