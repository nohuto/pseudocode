/*
 * XREFs of CMFUnmapModules
 * Callers:
 *     NtMapCMFModule
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 */

__int64 __fastcall CMFUnmapModules(__int16 a1)
{
  _QWORD *v2; // rdi
  __int64 i; // rbx
  void *v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx

  if ( (a1 & 0x20) != 0 )
  {
    v2 = CMFSegmentSectionPointer;
    _InterlockedExchange64((volatile __int64 *)&CMFSegmentSectionPointer, 0LL);
    if ( v2 )
    {
      for ( i = 0LL; i != 30; ++i )
      {
        v4 = (void *)v2[i];
        if ( v4 )
        {
          ObfDereferenceObject(v4);
          v2[i] = 0LL;
        }
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
  if ( (a1 & 0x10) != 0 )
  {
    v5 = CMFDirectorySectionPointer;
    if ( CMFDirectorySectionPointer )
    {
      if ( v5 == (PVOID)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&CMFDirectorySectionPointer,
                          0LL,
                          (signed __int64)CMFDirectorySectionPointer) )
      {
        ObfDereferenceObject(v5);
      }
    }
  }
  if ( (a1 & 0x100) != 0 )
  {
    v6 = CMFHitsSectionPointer;
    if ( CMFHitsSectionPointer )
    {
      if ( v6 == (PVOID)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&CMFHitsSectionPointer,
                          0LL,
                          (signed __int64)CMFHitsSectionPointer) )
      {
        ObfDereferenceObject(v6);
      }
    }
  }
  return 0LL;
}
