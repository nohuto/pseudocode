/*
 * XREFs of MiBuildSystemDataViews
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeSystemWorkingSetList
 */

_BOOL8 MiBuildSystemDataViews()
{
  unsigned __int64 v0; // rbx
  __int64 v1; // rbx
  char *AnyMultiplexedVm; // rax
  __int64 *v3; // rcx

  v0 = qword_140E38038;
  if ( !(unsigned int)MiInitializeDynamicRegion(17, qword_140E38030, qword_140E38038) )
  {
    return 0LL;
  }
  v1 = v0 >> 12;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  v3 = &qword_140E37BC0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v3 = (__int64 *)(AnyMultiplexedVm + 192);
  }
  *v3 = (__int64)&unk_140E35100;
  return (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)AnyMultiplexedVm, 4, v1) >= 0;
}
