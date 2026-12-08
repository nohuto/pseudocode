/*
 * XREFs of MiInitializeSystemPtes
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExGenRandom
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializePteInfo
 *     MiInitializeSystemWorkingSetList
 *     MiObtainSystemVa
 */

__int64 MiInitializeSystemPtes()
{
  unsigned __int64 v0; // rsi
  unsigned __int64 v1; // rbp
  char *AnyMultiplexedVm; // rax
  __int64 v3; // rdi
  __int64 *v4; // rax
  char *v5; // rax
  unsigned __int64 v6; // r14

  v0 = qword_140E37F88;
  v1 = qword_140E37F80;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v3 = (__int64)AnyMultiplexedVm;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) == 1 )
  {
    v4 = &qword_140E37BC0;
  }
  else
  {
    v4 = (__int64 *)(AnyMultiplexedVm + 192);
  }
  *v4 = (__int64)&unk_140E35000;
  if ( (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, v3, 5, 0LL) < 0 )
  {
    return 0LL;
  }
  v5 = MiGetAnyMultiplexedVm(5);
  if ( (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)v5, 6, 0LL) < 0 )
  {
    return 0LL;
  }
  KeGetCurrentPrcb()->PteBitCache = -1LL;
  v6 = ((((v0 >> 15) + 4095) & 0xFFFFFFFFFFFFF000uLL) * ((dword_140FC020C & 2) != 0 ? 3LL : 1LL) + (v0 >> 24) + 0x1FFFFF) >> 21;
  qword_140E2DDE8 = v0 - ((unsigned __int64)((unsigned int)v6 + (ExGenRandom(1) & 0x3FFF)) << 21) + v1;
  if ( !(unsigned int)MiInitializePteInfo(
                        (__int64)&qword_140E369E8,
                        8,
                        (v0 >> 24) + qword_140E2DDE8,
                        4,
                        v1,
                        v0,
                        1u,
                        qword_140E34D98) )
  {
    return 0LL;
  }
  *(_BYTE *)(v3 + 184) = *(_DWORD *)(v3 + 184) & 0xF0 | 5;
  if ( !(unsigned int)MiInitializeDynamicRegion(8) )
  {
    return 0LL;
  }
  MiObtainSystemVa((unsigned int)v6, 12);
  qword_140E34F30 = 0LL;
  MiFlags |= 0x100000000uLL;
  return 1LL;
}
