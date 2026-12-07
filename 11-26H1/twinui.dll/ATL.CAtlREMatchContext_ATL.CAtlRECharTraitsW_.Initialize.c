/*
 * XREFs of ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Allocate@?$CAutoVectorPtr@PEAX@ATL@@QEAA_N_K@Z
 *     ?Allocate@?$CAutoVectorPtr@UMatchGroup@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@@ATL@@QEAA_N_K@Z
 *     memset_0
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
        unsigned int *a1,
        const struct std::nothrow_t *a2,
        unsigned int a3)
{
  void **v3; // rsi
  __int64 v6; // rbp
  const struct std::nothrow_t *v7; // rdx

  v3 = (void **)(a1 + 8);
  *((_QWORD *)a1 + 9) = 0LL;
  *a1 = 0;
  v6 = (unsigned int)a2;
  operator delete(*((void **)a1 + 4), a2);
  *v3 = 0LL;
  if ( !ATL::CAutoVectorPtr<ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup>::Allocate(v3, a3) )
  {
    return 0LL;
  }
  *a1 = a3;
  operator delete(*((void **)a1 + 3), v7);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( !ATL::CAutoVectorPtr<void *>::Allocate((void **)a1 + 3, (unsigned int)v6) )
  {
    return 0LL;
  }
  memset_0(*((void **)a1 + 3), 0, 8 * v6);
  memset_0(*v3, 0, 16LL * *a1);
  return 1LL;
}
