/*
 * XREFs of IppIsInterfaceInScope @ 0x1C008351C
 * Callers:
 *     IppFindAddressInScopeEx @ 0x1C008345C (IppFindAddressInScopeEx.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C015C108 (IppFindMulticastAddressOnNextInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsInterfaceInScope(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax

  if ( (a2 & 0xFFFFFFF) != 0 )
  {
    v2 = a2 >> 28;
    if ( a2 >> 28 <= 1 )
      return (a2 & 0xFFFFFFF) == *(_DWORD *)(a1 + 8);
    if ( v2 < 0xE )
      return a2 == *(_DWORD *)(a1 + 4LL * (v2 - 2) + 768);
  }
  return 1;
}
