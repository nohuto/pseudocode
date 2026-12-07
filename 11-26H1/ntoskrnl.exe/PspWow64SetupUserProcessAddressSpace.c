/*
 * XREFs of PspWow64SetupUserProcessAddressSpace
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     PspWow64ThunkProcessParameters
 */

__int64 __fastcall PspWow64SetupUserProcessAddressSpace(__int64 a1, __int64 a2)
{
  __int64 *v2; // r9
  unsigned int v3; // r8d
  __int16 v5; // ax
  __int64 v6; // rcx

  v2 = *(__int64 **)(a1 + 784);
  v3 = 0;
  if ( v2 )
  {
    v5 = *(_WORD *)(a1 + 1772);
    if ( v5 == 332 || v5 == 452 )
    {
      v6 = *v2;
      *(_DWORD *)(a2 + 236) = *v2;
      return (unsigned int)PspWow64ThunkProcessParameters(v6, *(unsigned int **)(a2 + 216), (_DWORD *)(a2 + 232));
    }
  }
  return v3;
}
