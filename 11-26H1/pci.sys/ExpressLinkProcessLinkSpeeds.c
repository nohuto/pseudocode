/*
 * XREFs of ExpressLinkProcessLinkSpeeds
 * Callers:
 *     ExpressPortProcessLinkSpeeds
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 * Callees:
 *     <none>
 */

unsigned int __fastcall ExpressLinkProcessLinkSpeeds(__int64 a1, _BYTE *a2)
{
  unsigned int result; // eax
  unsigned int v3; // edx

  *(_DWORD *)(a1 + 60) = 6;
  if ( (*a2 & 0xFu) >= 2 && (result = (*(_DWORD *)(a1 + 20) >> 1) & 0x7F) != 0 )
  {
    *(_DWORD *)(a1 + 56) = result;
    _BitScanReverse(&result, result);
    *(_BYTE *)(a1 + 52) = 0;
    *(_DWORD *)(a1 + 60) = result;
  }
  else
  {
    result = *(_DWORD *)(a1 + 12) & 0xF;
    *(_BYTE *)(a1 + 52) = 1;
    _BitScanReverse(&v3, result);
    *(_DWORD *)(a1 + 56) = result;
    if ( v3 <= 1 )
    {
      *(_DWORD *)(a1 + 60) = v3;
    }
  }
  return result;
}
