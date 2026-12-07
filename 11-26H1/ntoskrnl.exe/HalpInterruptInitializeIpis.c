/*
 * XREFs of HalpInterruptInitializeIpis
 * Callers:
 *     HalpInitializeInterrupts
 *     HalpInitializeInterruptsPn
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     KeGetProcessorNumberFromIndex
 *     memset_0
 */

NTSTATUS HalpInterruptInitializeIpis()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // r8d
  int v3; // eax
  __int64 v4; // r10
  unsigned int v5; // edi
  _DWORD *MemoryInternal; // rax
  _DWORD *v7; // rbx
  NTSTATUS result; // eax
  unsigned __int64 v9; // rax
  __int64 i; // rbx
  __int64 v11; // rsi
  unsigned __int16 Group; // cx
  int v13; // r8d
  unsigned __int64 j; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+60h] [rbp+8h] BYREF

  ProcNumber = 0;
  if ( HalpInterruptIpiLines )
  {
    goto LABEL_11;
  }
  v0 = 0LL;
  v1 = *(_QWORD *)(HalpInterruptController + 264);
  while ( v1 != HalpInterruptController + 264 )
  {
    v2 = *(_DWORD *)(v1 + 24) - *(_DWORD *)(v1 + 20);
    v3 = *(_DWORD *)(v1 + 32);
    if ( v3 == 5 && v2 )
    {
      HalpInterruptIpiLines = v1;
      goto LABEL_11;
    }
    v4 = v1;
    v1 = *(_QWORD *)v1;
    if ( v3 == 4 && v2 && !v0 )
    {
      v0 = v4;
    }
  }
  HalpInterruptIpiLines = v0;
  if ( v0 )
  {
LABEL_11:
    if ( HalpInterruptClusterModeEnabled )
    {
      if ( !HalpInterruptClusterData )
      {
        v5 = HalpInterruptMaxProcessors;
        if ( (_DWORD)HalpInterruptMaxCluster
          && 32 * (int)HalpInterruptMaxCluster < (unsigned int)HalpInterruptMaxProcessors )
        {
          v5 = 32 * HalpInterruptMaxCluster;
        }
        MemoryInternal = (_DWORD *)HalpMmAllocateMemoryInternal(24 * v5, 1u);
        HalpInterruptClusterData = (__int64)MemoryInternal;
        v7 = MemoryInternal;
        if ( !MemoryInternal )
        {
          return STATUS_NO_MEMORY;
        }
        memset_0(MemoryInternal, 0, 24 * v5);
        v9 = (unsigned __int64)&v7[6 * v5];
        while ( (unsigned __int64)v7 < v9 )
        {
          *v7 = -1;
          v7 += 6;
        }
        HalpInterruptClusterDataEnd = HalpInterruptClusterData;
        HalpInterruptClusterDataLimit = v9;
      }
      for ( i = 0LL; (unsigned int)i < (unsigned int)HalpInterruptProcessorCount; i = (unsigned int)(i + 1) )
      {
        v11 = HalpInterruptTargets;
        if ( *(_DWORD *)(HalpInterruptTargets + 24 * i) == 6 )
        {
          result = KeGetProcessorNumberFromIndex(i, &ProcNumber);
          if ( result < 0 )
          {
            return result;
          }
          Group = ProcNumber.Group;
          v13 = *(_DWORD *)(v11 + 24 * i + 8);
          for ( j = HalpInterruptClusterData;
                j < HalpInterruptClusterDataEnd && (*(_WORD *)(j + 16) != ProcNumber.Group || *(_DWORD *)j != v13);
                j += 24LL )
          {
            ;
          }
          if ( j == HalpInterruptClusterDataEnd )
          {
            if ( j >= HalpInterruptClusterDataLimit )
            {
              KeBugCheckEx(0x5Cu, 0x201uLL, 0LL, 0xFFFFFFFF80000005uLL, (unsigned int)HalpInterruptMaxCluster);
            }
            ++HalpInterruptClusterDataCount;
            v15 = HalpInterruptClusterDataEnd + 24;
            *(_DWORD *)j = v13;
            HalpInterruptClusterDataEnd = v15;
            *(_WORD *)(j + 16) = Group;
          }
          v16 = *(_QWORD *)(j + 8);
          _bittestandset64(&v16, *((_DWORD *)KiGlobalState + i) & 0x3F);
          *(_QWORD *)(j + 8) = v16;
        }
      }
    }
  }
  else
  {
    HalpInterruptMaxProcessors = 1;
  }
  return 0;
}
