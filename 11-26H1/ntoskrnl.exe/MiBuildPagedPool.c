/*
 * XREFs of MiBuildPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeSystemWorkingSetList
 */

__int64 MiBuildPagedPool()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rbx
  char *AnyMultiplexedVm; // rax
  __int64 *v3; // rcx
  unsigned __int64 v4; // rbx

  v0 = qword_140E37F68;
  if ( !(unsigned int)MiInitializeDynamicRegion(5, qword_140E37F60, qword_140E37F68) )
  {
    return 0LL;
  }
  MmSizeOfPagedPoolInBytes = v0;
  v1 = v0 >> 12;
  qword_140E369E0 = v1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
  v3 = &qword_140E37BC0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v3 = (__int64 *)(AnyMultiplexedVm + 192);
  }
  *v3 = (__int64)&unk_140E2CA00;
  if ( (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)AnyMultiplexedVm, 2, v1) < 0 )
  {
    return 0LL;
  }
  qword_140E369C8 = qword_140E369E0;
  qword_140E369C0 = 0LL;
  qword_140E2C960 = 7680LL;
  if ( v1 < 0x9600 )
  {
    qword_140E2C960 = v1 / 5;
  }
  v4 = 2 * v1;
  qword_140E2C968 = 15360LL;
  if ( v4 < 0x12C00 )
  {
    qword_140E2C968 = v4 / 5;
  }
  return 1LL;
}
