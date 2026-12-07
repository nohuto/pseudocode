/*
 * XREFs of KeQueryAffinityProcess
 * Callers:
 *     NtQueryInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryAffinityProcess(__int64 a1, __int64 a2, _OWORD *a3, _OWORD *a4, _WORD *a5)
{
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // si
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int16 *v12; // r9
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax
  _OWORD *v18; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw((const void *)(a1 + 64));
    v10 = *(_DWORD *)(a1 + 64) & 0x7FFFFFFF;
    while ( 1 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), v10 + 1, v10);
      if ( v11 == v10 )
      {
        break;
      }
      if ( v10 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a1 + 64), 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a1 + 64), 0xFFu);
  }
  v12 = *(unsigned __int16 **)(a1 + 80);
  v13 = *(_WORD *)(v7 + 2);
  if ( *v12 <= v13 )
  {
    v13 = *v12;
  }
  *(_WORD *)v7 = v13;
  v14 = 0;
  for ( *(_DWORD *)(v7 + 4) = 0; v14 < v13; *(_QWORD *)(v7 + 8 * v15 + 8) = *(_QWORD *)&v12[4 * v15 + 4] )
  {
    v15 = v14++;
  }
  for ( ; v14 < *(_WORD *)(v7 + 2); *(_QWORD *)(v7 + 8 * v16 + 8) = 0LL )
  {
    v16 = v14++;
  }
  if ( a3 )
  {
    *a3 = *(_OWORD *)(a1 + 152);
  }
  if ( a4 )
  {
    v18 = *(_OWORD **)(a1 + 184);
    *a4 = v18[9];
    a4[1] = v18[10];
    a4[2] = v18[11];
    a4[3] = v18[12];
  }
  if ( a5 )
  {
    *a5 = *(_WORD *)(a1 + 416);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 64), 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)(a1 + 64), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
