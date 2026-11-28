/*
 * XREFs of PciMaximumBusNumbersToCapture @ 0x14001CED0
 * Callers:
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMaximumBusNumbersToCapture(__int64 a1)
{
  _WORD *v1; // rdx
  __int16 v2; // ax
  __int16 v3; // ax

  v1 = *(_WORD **)(a1 + 216);
  if ( v1 && v1[200] && (v3 = v1[205]) != 0 )
    return (unsigned __int16)(v1[202] + v1[203] * (v3 - 1)) >> 8;
  else
    LOBYTE(v2) = 0;
  return v2;
}
