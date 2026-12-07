/*
 * XREFs of HalpIommuUpdatePageTableLevel
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     <none>
 */

__int64 HalpIommuUpdatePageTableLevel()
{
  ULONG_PTR v0; // rdx
  __int64 result; // rax
  unsigned int v2; // ecx
  unsigned int v3; // ecx

  v0 = HalpIommuList;
  result = 0xFFFFFFFFLL;
  HalpIommuMaxPageTableDepth = 0;
  HalpIommuMinPageTableDepth = -1;
  HalpIommuMinS1PageTableDepth = -1;
  HalpIommuMaxS1PageTableDepth = 0;
  while ( (ULONG_PTR *)v0 != &HalpIommuList )
  {
    v2 = *(_DWORD *)(v0 + 464);
    if ( (v2 & 0x100) != 0 )
    {
      result = (unsigned int)((unsigned __int16)v2 >> 13) + 1;
      if ( (unsigned int)result > HalpIommuMaxPageTableDepth )
      {
        HalpIommuMaxPageTableDepth = ((unsigned __int16)v2 >> 13) + 1;
      }
      if ( (unsigned int)result < HalpIommuMinPageTableDepth )
      {
        HalpIommuMinPageTableDepth = ((unsigned __int16)v2 >> 13) + 1;
      }
    }
    if ( (v2 & 0x80u) != 0 )
    {
      v3 = ((v2 >> 27) & 7) + 3;
      if ( v3 > HalpIommuMaxS1PageTableDepth )
      {
        HalpIommuMaxS1PageTableDepth = v3;
      }
      if ( v3 < HalpIommuMinS1PageTableDepth )
      {
        HalpIommuMinS1PageTableDepth = v3;
      }
    }
    v0 = *(_QWORD *)v0;
  }
  return result;
}
