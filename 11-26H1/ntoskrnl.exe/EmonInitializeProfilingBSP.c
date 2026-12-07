/*
 * XREFs of EmonInitializeProfilingBSP
 * Callers:
 *     EmonInitializeProfiling
 * Callees:
 *     EmonAllocateCounters
 *     EmonInitializePebs
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall EmonInitializeProfilingBSP(char a1)
{
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int MaximumRegisteredProcessorCount; // r12d
  unsigned int v9; // ebp
  unsigned int v10; // r14d
  unsigned int i; // r15d
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ecx
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  EmonPebsAvailable = 0;
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
  _RAX = 10LL;
  __asm { cpuid }
  EmonVersion = (unsigned __int8)_RAX;
  EmonCounterResolution = BYTE2(_RAX);
  if ( (_RAX & 0xFE) != 0 )
  {
    EmonFixedCounterResolution = (unsigned __int8)((unsigned int)_RDX >> 5);
  }
  if ( a1 )
  {
    v10 = 32;
    v9 = 32;
  }
  else
  {
    v9 = 0;
    v10 = BYTE1(_RAX);
    if ( (_RAX & 0xFE) != 0 )
    {
      v9 = _RDX & 0xF;
    }
  }
  for ( i = 0; i < MaximumRegisteredProcessorCount; ++i )
  {
    v12 = CurrentPrcb->HalReserved[2];
    v13 = 96LL * i;
    EmonAllocateCounters(v13 + v12, 0, v10);
    EmonAllocateCounters(v12 + (v13 | 0x18), 1, v9);
    EmonAllocateCounters(v13 + v12 + 48, 100, 0);
    EmonAllocateCounters(v13 + v12 + 72, 101, 0);
  }
  HalpProfileSourceDescriptorListLock = 0LL;
  HalpProfileIntervalLimits = (__int64)EmonProfileIntervalLimits;
  qword_140FBD428 = (__int64)&HalpProfileSourceDescriptorListHead;
  qword_140F89028 = (__int64)&EmonReservedResourcesList;
  EmonReservedResourcesList = (__int64)&EmonReservedResourcesList;
  v14 = 0;
  HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
  EmonReservedResourcesLock = 0LL;
  do
  {
    v15 = 320LL * v14;
    if ( !EmonProfileSourceDescriptorTable[v15 + 29] )
    {
      v16 = (_QWORD *)qword_140FBD428;
      if ( *(__int64 **)qword_140FBD428 != &HalpProfileSourceDescriptorListHead )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&EmonProfileSourceDescriptorTable[v15 + 16] = qword_140FBD428;
      v17 = &EmonProfileSourceDescriptorTable[v15 + 8];
      ++HalpProfileSourceDescriptorCount;
      *v17 = &HalpProfileSourceDescriptorListHead;
      *v16 = v17;
      qword_140FBD428 = (__int64)v17;
    }
    ++v14;
  }
  while ( v14 < 0x12 );
  EmonInitializePebs();
  result = 0x37FFFFFFFFFFFFFLL;
  EmonOverflowMask = 0x37FFFFFFFFFFFFFLL;
  if ( EmonPebsAvailable )
  {
    result = 0x437FFFFFFFFFFFFFLL;
    EmonOverflowMask = 0x437FFFFFFFFFFFFFLL;
  }
  return result;
}
