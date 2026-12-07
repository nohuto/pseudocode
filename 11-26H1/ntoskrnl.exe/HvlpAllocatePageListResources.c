/*
 * XREFs of HvlpAllocatePageListResources
 * Callers:
 *     HvlAllocateHibernateResources
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall HvlpAllocatePageListResources(__int64 a1, int a2)
{
  unsigned int v3; // ebx

  v3 = -1073741670;
  HvlpHibernateScratchPage = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)((a2 << 12) + 0x2000), ' LVH');
  if ( HvlpHibernateScratchPage )
  {
    v3 = 0;
    HvlpHibernateScratchPageCount = a2 + 2;
  }
  return v3;
}
