/*
 * XREFs of MiInitializeThreadGroup
 * Callers:
 *     MiUseThreads
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiQuantifyThreadWork
 */

char __fastcall MiInitializeThreadGroup(__int64 a1)
{
  unsigned int v2; // r8d
  unsigned int v3; // r14d
  __int64 i; // rcx
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r11
  __int64 v12; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // si
  __int64 v14; // rax
  unsigned int v15; // r9d
  unsigned int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // r10
  unsigned __int64 CoreProcessorSet; // rax

  *(_QWORD *)(a1 + 512) = KeGetCurrentThread();
  MiQuantifyThreadWork(a1);
  memset_0((void *)(a1 + 136), 0, 0x108uLL);
  *(_BYTE *)(a1 + 129) = 1;
  v2 = 0;
  v3 = *(_DWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 520) != 0LL) & 0xFFFFFFFFFFFFFFF0uLL) + 40);
  for ( i = 0LL; i != 3; ++i )
  {
    v5 = i;
    v2 += *(_DWORD *)(32 * v5 + a1 + 400);
  }
  if ( v2 > v3 )
  {
    v2 = *(_DWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 520) != 0LL) & 0xFFFFFFFFFFFFFFF0uLL) + 40);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0xA) != 0
    || (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0
    || KeGetCurrentIrql() == 2
    || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0
    || (MiFlags & 0x30) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 16);
    v2 = 1;
    goto LABEL_15;
  }
  v6 = *(_DWORD *)(a1 + 16);
  if ( KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] == *(_DWORD *)(a1 + 84) )
  {
LABEL_15:
    v7 = v6 & 0xFFFFFF9F | 0x20;
    goto LABEL_16;
  }
  if ( (KeGetCurrentThread()->MiscFlags & 0x400) != 0 )
  {
    v7 = v6 | 0x60u;
  }
  else
  {
    v7 = v6 & 0xFFFFFF9F;
  }
LABEL_16:
  *(_DWORD *)(a1 + 16) = v7;
  *(_DWORD *)(a1 + 28) = v2;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 92), v2);
  v8 = v2 - 1;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
  {
    v8 = v2;
  }
  *(_DWORD *)(a1 + 32) = v8;
  if ( *(ULONG_PTR **)a1 == &MiSystemPartition )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
  }
  *(_QWORD *)(a1 + 8) = v9;
  LOBYTE(v9) = a1 + 104;
  *(_WORD *)(a1 + 96) = 263;
  *(_BYTE *)(a1 + 98) = 6;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 112) = a1 + 104;
  *(_QWORD *)(a1 + 104) = a1 + 104;
  if ( *(_DWORD *)(a1 + 32) )
  {
    LOBYTE(v9) = *(_DWORD *)(a1 + 16) & 0x60;
    if ( (_BYTE)v9 == 32 )
    {
      LODWORD(v9) = *(_DWORD *)(a1 + 400);
      if ( *(_DWORD *)(a1 + 28) != (_DWORD)v9 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v7) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v12 = 436LL;
        ArchitecturalEfficiencyClass = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass;
        if ( ArchitecturalEfficiencyClass != 1 )
        {
          v12 = 468LL;
        }
        if ( *(_DWORD *)(v12 + a1) )
        {
          v14 = 444LL;
          v15 = 0;
          v7 = 476LL;
          if ( ArchitecturalEfficiencyClass != 1 )
          {
            v14 = 476LL;
          }
          v16 = *(_DWORD *)(v14 + a1);
          while ( v15 < v16 )
          {
            v17 = 448LL;
            v7 = 480LL;
            if ( ArchitecturalEfficiencyClass != 1 )
            {
              v17 = 480LL;
            }
            v18 = *(_QWORD *)(a1 + v17);
            if ( CurrentPrcb->Group == *(_WORD *)(v18 + 16LL * v15 + 8) )
            {
              v7 = *(_QWORD *)(v18 + 16LL * v15);
              CoreProcessorSet = CurrentPrcb->CoreProcessorSet;
              if ( (v7 & CoreProcessorSet) != 0 )
              {
                v7 &= ~CoreProcessorSet;
                *(_QWORD *)(v18 + 16LL * v15) = v7;
                --*(_DWORD *)(v12 + a1);
                *(_DWORD *)(a1 + 16) |= 0x80u;
                break;
              }
            }
            ++v15;
          }
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v7) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
        }
        LOBYTE(v9) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  *(_DWORD *)(a1 + 88) = v3;
  return v9;
}
