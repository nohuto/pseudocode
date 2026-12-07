/*
 * XREFs of MiCreateTopLevelUltraMappings
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExAllocatePoolMm
 *     InitializeSListHead
 *     MiInitializeUltraSpace
 *     MiMakeZeroedPageTables
 */

__int64 MiCreateTopLevelUltraMappings()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  _SLIST_HEADER *PoolMm; // rsi
  __int64 i; // rbx
  __int64 j; // rdi

  v0 = qword_140E37FA0;
  v1 = qword_140E37FA8;
  if ( !(unsigned int)MiMakeZeroedPageTables(
                        (((qword_140E37FA0 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL,
                        (((qword_140E37FA0 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
                      - 0x98000000000LL
                      + 8 * (((unsigned __int64)qword_140E37FA8 >> 12) - 1),
                        6,
                        8) )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiInitializeUltraSpace((__int64)&dword_140E34F68, v0, v1) )
  {
    return 0LL;
  }
  qword_140E34FB8 = ((v0 >> 27) & 0x1FFFF8) - 0x90482600000LL;
  qword_140E34FC0 = (((v0 + v1 - 1) >> 27) & 0x1FFFF8) - 0x90482600000LL;
  PoolMm = (_SLIST_HEADER *)ExAllocatePoolMm(
                              72LL,
                              (unsigned __int64)(unsigned __int16)KeNumberNodes << 9,
                              1851091277LL,
                              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned __int16)KeNumberNodes; i = (unsigned int)(i + 1) )
  {
    for ( j = 0LL; j != 8; ++j )
    {
      InitializeSListHead(&PoolMm[4 * (j + 8 * i)]);
    }
  }
  qword_140E34FB0 = (__int64)PoolMm;
  return 1LL;
}
