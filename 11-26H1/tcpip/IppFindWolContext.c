/*
 * XREFs of IppFindWolContext @ 0x14005D020
 * Callers:
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 *     IppPreProcessSetInterfaceProperty @ 0x140126C64 (IppPreProcessSetInterfaceProperty.c)
 *     IppUpdateWolForAddress @ 0x140138A78 (IppUpdateWolForAddress.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 *__fastcall IppFindWolContext(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *v3; // r14
  __int64 *v4; // rdi
  size_t v5; // r15
  unsigned int v6; // esi
  unsigned __int8 i; // bl

  v1 = *(__int64 **)(a1 + 8);
  v3 = v1 + 113;
  v4 = (__int64 *)v1[113];
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v1 + 40) + 16LL) + 6LL);
LABEL_2:
  if ( v4 == v3 )
    return 0LL;
  v6 = *((_DWORD *)v4 + 17);
  for ( i = 0; ; ++i )
  {
    if ( i >= v6 )
    {
      v4 = (__int64 *)*v4;
      goto LABEL_2;
    }
    if ( !memcmp((char *)&v4[2 * i + 4] + 4, **(const void ***)(a1 + 16), v5) )
      break;
  }
  return v4;
}
