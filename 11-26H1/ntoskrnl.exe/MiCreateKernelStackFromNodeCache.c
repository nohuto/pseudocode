/*
 * XREFs of MiCreateKernelStackFromNodeCache
 * Callers:
 *     MmCreateKernelStack
 * Callees:
 *     FirstEntrySList
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiSetPfnKernelStack
 *     MiUpdateKernelShadowStackOwnerData
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

unsigned __int64 __fastcall MiCreateKernelStackFromNodeCache(__int64 a1, unsigned int a2)
{
  int v4; // r14d
  _SLIST_HEADER *v5; // r13
  int v6; // ebp
  __int64 v7; // r12
  __int64 v8; // rdx
  PSLIST_ENTRY v9; // rbx
  ULONG_PTR Next; // r9
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r12
  unsigned __int64 v14; // r13
  unsigned __int8 CurrentIrql; // r15
  __int64 v16; // rbx
  __int64 v17; // rbp
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 56) == 5 )
  {
    v4 = 0;
  }
  else
  {
    if ( *(int *)(a1 + 60) > 5 )
    {
      return 0LL;
    }
    v4 = 1;
  }
  v5 = *(_SLIST_HEADER **)a1;
  v6 = *(_DWORD *)(a1 + 60);
  v7 = 56320LL * a2 + *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 14240LL;
  while ( 1 )
  {
    if ( FirstEntrySList((PSLIST_HEADER)(v7 + ((__int64)v6 << 6))) )
    {
      v9 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v7 + ((__int64)v6 << 6)));
      if ( v9 )
      {
        break;
      }
    }
    if ( v6 != 1 || (*(_DWORD *)(a1 + 32) & 0x40) != 0 )
    {
      return 0LL;
    }
    v6 = 0;
  }
  if ( v4 )
  {
    *(_QWORD *)(a1 + 80) = v9[1].Next;
    RtlpInterlockedPushEntrySList(v5 + 32, v9);
    v12 = (*(_QWORD *)(a1 + 80) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
    MiUpdateKernelShadowStackOwnerData(v12, a1);
  }
  else
  {
    Next = (ULONG_PTR)v9[-1].Next;
    if ( Next != (qword_140E34F60 ^ (unsigned __int64)&v9[-255]) )
    {
      KeBugCheckEx(0x1Au, 0x3470uLL, (ULONG_PTR)&v9[-255], Next, qword_140E34F60 ^ (unsigned __int64)&v9[-255]);
    }
    v11 = (((unsigned __int64)&v9[-255] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v12 = (__int64)((v11 << 25) + 0x10000000) >> 16;
    if ( v6 != 1 )
    {
      v14 = v11 - 8LL * *(_QWORD *)(a1 + 16) + 8;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
      }
      do
      {
        v16 = *(_QWORD *)v11;
        v17 = 48 * ((*(_QWORD *)v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v18);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        if ( v16 == *(_QWORD *)v11 )
        {
          MiSetPfnKernelStack((__int64 *)v17, *(_QWORD *)(a1 + 40));
          v11 -= 8LL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      while ( v11 >= v14 );
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v8) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
  *(_DWORD *)(a1 + 52) = a2;
  return v12;
}
