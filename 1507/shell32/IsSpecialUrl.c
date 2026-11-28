/*
 * XREFs of IsSpecialUrl @ 0x1800B4428
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800B3C78 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800B444C (GetUrlSchemeW.c)
 */

_BOOL8 IsSpecialUrl()
{
  return (unsigned int)GetUrlSchemeW() - 15 <= 2;
}
