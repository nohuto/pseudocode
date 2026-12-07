/*
 * XREFs of IppFindWolContext
 * Callers:
 *     IppAddWolForAddress
 *     IppEvaluateSortInformation
 *     IppFillSortingElement
 *     IppPreProcessSetInterfaceProperty
 *     IppRemoveWolForAddress
 *     IppUpdateWolForAddress
 * Callees:
 *     memcmp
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
  {
    return 0LL;
  }
  v6 = *((_DWORD *)v4 + 17);
  for ( i = 0; ; ++i )
  {
    if ( i >= v6 )
    {
      v4 = (__int64 *)*v4;
      goto LABEL_2;
    }
    if ( !memcmp((char *)&v4[2 * i + 4] + 4, **(const void ***)(a1 + 16), v5) )
    {
      break;
    }
  }
  return v4;
}
