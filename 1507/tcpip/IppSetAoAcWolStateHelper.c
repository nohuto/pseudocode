/*
 * XREFs of IppSetAoAcWolStateHelper @ 0x1C008AC6C
 * Callers:
 *     IppUpdateNetworkCategoryState @ 0x1C00871AC (IppUpdateNetworkCategoryState.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2, __int64 a3)
{
  char result; // al
  char v6; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  if ( result )
  {
    v6 = *(_BYTE *)(a1 + 412);
    if ( (v6 & 4) == 0 )
    {
      *(_BYTE *)(a1 + 412) = v6 | 4;
      if ( a2 )
        *a2 |= 1u;
    }
    result = *(_BYTE *)(a1 + 412);
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 412) = result;
      if ( a2 )
        *a2 |= 2u;
    }
  }
  return result;
}
