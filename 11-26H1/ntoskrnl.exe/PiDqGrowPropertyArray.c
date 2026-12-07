/*
 * XREFs of PiDqGrowPropertyArray
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PiDqGrowPropertyArray(const void **a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  PVOID Pool2; // rax
  PVOID v6; // rsi
  unsigned int v7; // ebx

  v4 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * a3, 'XpnP');
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = 0;
    if ( *a1 )
    {
      memmove(Pool2, *a1, 48 * v4);
      ExFreePoolWithTag((PVOID)*a1, 'XpnP');
    }
    *a1 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
