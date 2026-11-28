/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x140099F24
 * Callers:
 *     IppUpdateOnLinkRouteForAddress @ 0x140098CD4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400997EC (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  __int64 v9; // rbp
  unsigned int v10; // edi
  int v11; // ebx

  v9 = *a2;
  v10 = a1;
  v11 = IppValidateSetAllRouteParameters(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v11 >= 0 )
    IppCommitSetAllRouteParameters(v10, v9, 0LL, a9);
  return (unsigned int)v11;
}
