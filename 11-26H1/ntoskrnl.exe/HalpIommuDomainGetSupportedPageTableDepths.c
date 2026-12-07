/*
 * XREFs of HalpIommuDomainGetSupportedPageTableDepths
 * Callers:
 *     HalpIommuAllocateDmaDomain
 *     HalpIommuGetHardwareDomain
 * Callees:
 *     HalpGetCpuInfo
 */

__int64 __fastcall HalpIommuDomainGetSupportedPageTableDepths(__int64 a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  char v5; // al
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned __int8 v9; // [rsp+40h] [rbp+18h] BYREF

  v5 = *(_BYTE *)(a1 + 52);
  v9 = 0;
  if ( HalpHvIommu )
  {
    v7 = 0;
    if ( v5 )
    {
      v7 = 4;
      HalpGetCpuInfo(0LL, 0LL, 0LL, &v9);
    }
    result = v7;
  }
  else if ( v5 )
  {
    result = (unsigned int)HalpIommuMinS1PageTableDepth;
    if ( a2 )
    {
      v7 = ((*(_DWORD *)(a2 + 464) >> 27) & 7) + 3;
    }
    else
    {
      v7 = HalpIommuMaxS1PageTableDepth;
    }
  }
  else
  {
    result = (unsigned int)HalpIommuMinPageTableDepth;
    if ( a2 )
    {
      v7 = ((unsigned __int8)HIBYTE(*(_WORD *)(a2 + 464)) >> 5) + 1;
    }
    else
    {
      v7 = HalpIommuMaxPageTableDepth;
    }
  }
  *a3 = v7;
  *a4 = result;
  return result;
}
