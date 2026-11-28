/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x1C00859AC
 * Callers:
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00857FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0087E1C (IppUpdateOnLinkRouteForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08 (IppDeleteAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        int a1,
        __int64 *a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        IN6_ADDR *a10,
        __int64 a11)
{
  _BYTE *v11; // rbp
  unsigned __int8 v12; // r14
  __int64 v14; // r15
  int v16; // ebx
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF

  v11 = a9;
  v12 = a5;
  v14 = *a2;
  v16 = IppValidateSetAllRouteParameters(a1, (__int64)a2, a3, a4, a5, a6, a7, a8, (__int64)a9, a10, a11, &v18);
  if ( v16 >= 0 )
    IppCommitSetAllRouteParameters(a1, v14, v18, a4, v12, v11);
  return (unsigned int)v16;
}
