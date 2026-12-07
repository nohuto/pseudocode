/*
 * XREFs of MmMapIoSpace
 * Callers:
 *     DifMmMapIoSpaceWrapper
 *     SfsInitialize
 * Callees:
 *     MmMapIoSpaceEx
 */

PVOID __stdcall MmMapIoSpace(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, MEMORY_CACHING_TYPE CacheType)
{
  int v3; // eax
  ULONG v4; // r8d

  v3 = (unsigned __int8)CacheType;
  if ( (unsigned __int8)CacheType >= (unsigned int)MmMaximumCacheType )
  {
    return 0LL;
  }
  v4 = 64;
  if ( v3 != 1 )
  {
    v4 = 576;
    if ( v3 == 2 )
    {
      v4 = 1028;
    }
  }
  return MmMapIoSpaceEx(PhysicalAddress, NumberOfBytes, v4);
}
