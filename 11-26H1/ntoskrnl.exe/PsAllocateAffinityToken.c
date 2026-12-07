/*
 * XREFs of PsAllocateAffinityToken
 * Callers:
 *     MiCombineAllPhysicalMemory
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

NTSTATUS PsAllocateAffinityToken(PAFFINITY_TOKEN *AffinityToken)
{
  char *Pool2; // rax
  char *v3; // rbx
  _WORD *v4; // rax
  __int64 v5; // r8

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiMaximumGroups + 40, 'tasP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v4 = Pool2 + 32;
  *((_QWORD *)v3 + 3) = v4;
  v5 = (unsigned __int16)KiMaximumGroups;
  *((_WORD *)v3 + 17) = KiMaximumGroups;
  *v4 = 1;
  *((_DWORD *)v3 + 9) = 0;
  memset_0(v3 + 40, 0, 8 * v5);
  *(_QWORD *)v3 = 0LL;
  *(_OWORD *)(v3 + 8) = 0LL;
  *AffinityToken = (PAFFINITY_TOKEN)v3;
  return 0;
}
