/*
 * XREFs of IsSpecialUrl @ 0x1800A4E78
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800A4A54 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 */

_BOOL8 __fastcall IsSpecialUrl(__int64 a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
