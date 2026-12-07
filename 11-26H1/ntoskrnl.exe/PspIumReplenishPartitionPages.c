/*
 * XREFs of PspIumReplenishPartitionPages
 * Callers:
 *     PsDispatchIumService
 *     PspIumResolveVirtualFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmAllocateNonChargedSecurePages
 */

bool __fastcall PspIumReplenishPartitionPages(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 88)) )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a1 + 4) < a2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 88));
LABEL_6:
    v7 = *(unsigned int *)(a1 + 156);
    v14 = *(_DWORD *)(a1 + 152) - v7 - *(_DWORD *)(a1 + 4);
    if ( v14 )
    {
      MmAllocateNonChargedSecurePages(*(ULONG_PTR ***)(a1 + 8), 0, &v14, (__int64 *)(v2 + 8 * v7));
      *(_DWORD *)(a1 + 156) += v14;
    }
    v8 = *(_DWORD *)(a1 + 4);
    if ( v8 < 8 )
    {
      while ( _interlockedbittestandset((volatile signed __int32 *)a1, 0) )
      {
        _mm_pause();
      }
      v8 = *(_DWORD *)(a1 + 4);
      if ( v8 < 8 )
      {
        v9 = v8;
        do
        {
          v10 = *(_DWORD *)(a1 + 156);
          if ( !v10 )
          {
            break;
          }
          v11 = (unsigned int)(v10 - 1);
          *(_DWORD *)(a1 + 156) = v11;
          *(_QWORD *)(a1 + 8 * v9 + 24) = *(_QWORD *)(v2 + 8 * v11);
          v8 = ++*(_DWORD *)(a1 + 4);
          v9 = v8;
        }
        while ( v8 < 8 );
      }
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 88));
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(CurrentIrql);
    return v8 >= a2;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
  return 1;
}
