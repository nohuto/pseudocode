/*
 * XREFs of PpmParkInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 PpmParkInitialize()
{
  int v0; // eax
  struct _KAFFINITY_EX *v2; // rbx
  __int64 i; // rdi
  char *Pool2; // rax

  v0 = PpmHeteroMultiClassParkingRegValue;
  if ( PpmHeteroMultiClassParkingRegValue == -1 )
  {
    v0 = (unsigned __int8)PpmMaxCoreClasses > 2u;
  }
  PpmHeteroMultiClassParkingEnabled = v0;
  PpmParkOldSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
  if ( !PpmParkOldSoftParkRankList )
  {
    return 3221225626LL;
  }
  PpmParkNewSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
  if ( !PpmParkNewSoftParkRankList )
  {
    return 3221225626LL;
  }
  PpmParkPerfCheckAffinities = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CE0uLL, 'pMPP');
  v2 = PpmParkPerfCheckAffinities;
  if ( !PpmParkPerfCheckAffinities )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; i != 28; memset_0(&v2[i++].8, 0, sizeof(v2[i++].8)) )
  {
    *(_QWORD *)&v2[i].Count = 2097153LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * KeMaximumProcessors), 'pMPP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PpmHeteroPerfCheckUtilities = Pool2;
  Base = &Pool2[4 * KeMaximumProcessors];
  qword_140F0D088 = (__int64)&Pool2[8 * KeMaximumProcessors];
  return 0LL;
}
