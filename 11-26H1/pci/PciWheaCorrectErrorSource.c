/*
 * XREFs of PciWheaCorrectErrorSource @ 0x14003D6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaCorrectErrorSource(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 0xDu )
    *(_DWORD *)(a1 + 24) = 13;
  *a2 = 1106;
  *a2 = *(_DWORD *)(a1 + 16) + 1106;
  return 0LL;
}
