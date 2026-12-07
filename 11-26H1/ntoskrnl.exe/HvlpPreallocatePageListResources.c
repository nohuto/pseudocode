/*
 * XREFs of HvlpPreallocatePageListResources
 * Callers:
 *     HvlAllocateHibernateResources
 * Callees:
 *     memset_0
 *     MmAllocateIndependentPagesEx
 */

__int64 HvlpPreallocatePageListResources()
{
  unsigned int v0; // ebx
  void *IndependentPages; // rax

  v0 = 0;
  if ( !HvlpFallbackScratchPage )
  {
    IndependentPages = (void *)MmAllocateIndependentPagesEx(0x1000uLL, -1, 0LL, 0);
    HvlpFallbackScratchPage = IndependentPages;
    if ( IndependentPages )
    {
      memset_0(IndependentPages, 0, 0x1000uLL);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v0;
}
