/*
 * XREFs of VrpInitializeLoadedDifferencingHives
 * Callers:
 *     VRegSetup
 * Callees:
 *     ExAllocatePool2
 */

__int64 VrpInitializeLoadedDifferencingHives()
{
  char *Pool2; // rax
  char *v1; // rdi
  char *v3; // rax

  gLoadedDiffHivesLock = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'geRV');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v3 = Pool2 + 256;
  gLoadedDiffHives = 0;
  qword_140EF4798 = (__int64)v1;
  dword_140EF4794 = 1024;
  if ( (v3 >= v1 ? 0x20 : 0) != 0 )
  {
    memset64(v1, (unsigned __int64)&gLoadedDiffHives + 1, (-(__int64)(v3 >= v1) & 0x100uLL) / 8);
  }
  return 0LL;
}
