/*
 * XREFs of VmColdPagesHint
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     VmpLogColdHint
 *     ZwUnlockVirtualMemory
 */

__int64 __fastcall VmColdPagesHint(unsigned __int64 a1, unsigned __int64 a2, struct _LIST_ENTRY *a3)
{
  struct _LIST_ENTRY *Blink; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r12
  struct _LIST_ENTRY **p_Blink; // rsi
  KIRQL v9; // al
  struct _LIST_ENTRY *v10; // rdx
  KIRQL v11; // r8
  struct _LIST_ENTRY *v12; // rax
  unsigned __int64 v13; // rdx
  ULONG_PTR v14; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  ULONG_PTR RegionSize[2]; // [rsp+20h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+48h] BYREF

  RegionSize[0] = 0LL;
  BaseAddress = 0LL;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( !Blink )
  {
    NT_ASSERT("ProcessContext != ((void *)0)");
  }
  if ( Blink[7].Blink != a3 )
  {
    NT_ASSERT("ProcessContext->PartitionId == PartitionId");
  }
  v5 = 0LL;
  v6 = a1 >> 12;
  v7 = (a1 >> 12) + a2 - 1;
  p_Blink = &Blink->Blink;
  do
  {
    v9 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)Blink);
    v10 = Blink[2].Blink;
    v11 = v9;
    if ( !v10 || (struct _LIST_ENTRY *)v6 > v10[3].Blink || (struct _LIST_ENTRY *)v6 < v10[3].Flink )
    {
      v18 = (unsigned __int64)*p_Blink;
      if ( ((__int64)Blink[1].Flink & 1) != 0 && v18 )
      {
        v18 ^= (unsigned __int64)p_Blink;
      }
      if ( !v18 )
      {
        goto LABEL_21;
      }
      do
      {
        if ( v6 > *(_QWORD *)(v18 + 32) )
        {
          v17 = *(_QWORD *)(v18 + 8);
        }
        else
        {
          if ( v6 >= *(_QWORD *)(v18 + 24) )
          {
            break;
          }
          v17 = *(_QWORD *)v18;
        }
        if ( ((__int64)Blink[1].Flink & 1) != 0 && v17 )
        {
          v18 ^= v17;
        }
        else
        {
          v18 = v17;
        }
      }
      while ( v18 );
      if ( !v18
        || (v10 = (struct _LIST_ENTRY *)(v18 - 24), Blink[2].Blink = (struct _LIST_ENTRY *)(v18 - 24), v18 == 24) )
      {
LABEL_21:
        NT_ASSERT("GpaMemoryRange != ((void *)0)");
      }
    }
    BaseAddress = v10[1].Flink[1].Blink;
    BaseAddress = (char *)BaseAddress + v6 - (unsigned __int64)v10[3].Flink;
    v12 = v10[3].Blink;
    v13 = v7 - v6;
    if ( (unsigned __int64)v12 < v7 )
    {
      v13 = (unsigned __int64)v12 - v6;
    }
    RegionSize[0] = v13 + 1;
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)Blink, v11);
    v14 = RegionSize[0];
    v5 += RegionSize[0];
    v6 += RegionSize[0];
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider )
      {
        if ( (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 4) != 0 )
        {
          v16 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
          if ( (v16 & 4) == v16 )
          {
            VmpLogColdHint(v16, v6, (__int64)BaseAddress, RegionSize[0]);
            v14 = RegionSize[0];
          }
        }
      }
    }
    BaseAddress = (PVOID)((_QWORD)BaseAddress << 12);
    RegionSize[0] = v14 << 12;
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 1u);
  }
  while ( v5 < a2 );
  return 0LL;
}
