/*
 * XREFs of EmonInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     EmonFreeCounter
 *     EmonInitializeProfilingBSP
 *     EmonSetAllocatedCounters
 *     KeAddProcessorAffinityEx
 */

unsigned __int64 EmonInitializeProfiling()
{
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int Number; // r15d
  char v3; // di
  unsigned int v13; // esi
  unsigned int v14; // r9d
  int v20; // r14d
  char v21; // r8
  unsigned int v27; // r12d
  unsigned int v28; // r10d
  unsigned __int64 v39; // rdi
  __int64 i; // rbx
  __int64 v41; // rcx
  unsigned __int64 result; // rax
  unsigned int j; // r9d
  int v44; // edx
  __int64 k; // rbx
  int v46; // r9d
  unsigned __int64 v47; // r10
  unsigned int v48; // r9d
  int v49; // edx
  __int64 m; // rbx
  int v51; // r9d
  unsigned int v52; // [rsp+70h] [rbp+40h]
  unsigned int v53; // [rsp+78h] [rbp+48h]

  CurrentPrcb = KeGetCurrentPrcb();
  Number = KeGetPcr()->Prcb.Number;
  _RAX = 7LL;
  v3 = 0;
  __asm { cpuid }
  if ( (_DWORD)_RAX )
  {
    _RAX = 7LL;
    __asm { cpuid }
    v3 = (_RAX & 0x100) != 0;
  }
  if ( !Number )
  {
    EmonInitializeProfilingBSP(v3);
  }
  v13 = 0;
  if ( v3 )
  {
    v14 = 0;
    _RAX = 35LL;
    v52 = 0;
    __asm { cpuid }
    v20 = 0;
    v21 = _RAX;
    if ( (_RAX & 2) != 0 )
    {
      _RAX = 35LL;
      __asm { cpuid }
      v13 = _RBX;
      v52 = _RAX;
      v14 = _RAX;
    }
    v27 = __popcnt(v14);
    v28 = __popcnt(v13);
    v53 = v28;
    if ( (v21 & 8) != 0 )
    {
      _RAX = 35LL;
      __asm { cpuid }
      v20 = _RAX;
    }
  }
  else
  {
    v28 = 0;
    v53 = 0;
    _RAX = 10LL;
    __asm { cpuid }
    LODWORD(_RAX) = (unsigned int)_RAX >> 8;
    v27 = (unsigned __int8)_RAX;
    v14 = (1 << _RAX) - 1;
    v52 = v14;
    if ( (unsigned int)EmonVersion >= 2 )
    {
      v28 = _RDX & 0xF;
      v13 = (1 << (_RDX & 0xF)) - 1;
      v53 = v28;
    }
    v20 = ~(_DWORD)_RBX;
  }
  v39 = CurrentPrcb->HalReserved[2];
  *(_DWORD *)(v39 + 4) = v27;
  *(_DWORD *)(v39 + 28) = v28;
  EmonSetAllocatedCounters((int *)v39, v14);
  EmonSetAllocatedCounters((int *)(v39 + 24), v13);
  for ( i = 0LL; i != 18; ++i )
  {
    v41 = 320 * i;
    result = (unsigned __int8)EmonProfileSourceDescriptorTable[320 * i + 308];
    if ( EmonProfileSourceDescriptorTable[320 * i + 316] )
    {
      if ( _bittest((const int *)&v13, result) )
      {
        goto LABEL_21;
      }
    }
    else if ( (_BYTE)result != 0xFF && _bittest(&v20, result)
           || *(_DWORD *)&EmonProfileSourceDescriptorTable[v41] == 32 && HalpLbrIsInitialized )
    {
LABEL_21:
      result = KeAddProcessorAffinityEx((unsigned __int16 *)&EmonProfileSourceDescriptorTable[v41 + 32], Number);
      continue;
    }
  }
  for ( j = 0; j < v27; j = v46 + 1 )
  {
    if ( j < *(_DWORD *)(v39 + 4) )
    {
      v44 = 0;
      for ( k = 0LL; (unsigned int)k <= *(_DWORD *)(v39 + 8); k = (unsigned int)(k + 1) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v39 + 16) + 48 * k + 28) != 3 && ++v44 > j )
        {
          goto LABEL_31;
        }
      }
    }
    LODWORD(k) = -1;
LABEL_31:
    __writemsr(k + 390, 0LL);
    result = EmonFreeCounter(k, 0);
  }
  if ( v53 )
  {
    __writemsr(0x38Du, 0LL);
    v47 = __readmsr(0x38Fu);
    v48 = 0;
    do
    {
      if ( v48 < *(_DWORD *)(v39 + 28) )
      {
        v49 = 0;
        for ( m = 0LL; (unsigned int)m <= *(_DWORD *)(v39 + 32); m = (unsigned int)(m + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v39 + 40) + 48 * m + 28) != 3 && ++v49 > v48 )
          {
            goto LABEL_41;
          }
        }
      }
      LODWORD(m) = -1;
LABEL_41:
      _bittestandreset64((__int64 *)&v47, (unsigned int)(m + 32));
      EmonFreeCounter(m, 1);
      v48 = v51 + 1;
    }
    while ( v48 < v53 );
    result = v47;
    __writemsr(0x38Fu, v47);
  }
  if ( (unsigned int)EmonVersion >= 2 )
  {
    result = v52 | ((unsigned __int64)v13 << 32);
    __writemsr(0x390u, result);
  }
  return result;
}
