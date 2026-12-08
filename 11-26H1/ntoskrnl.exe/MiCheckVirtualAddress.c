/*
 * XREFs of MiCheckVirtualAddress
 * Callers:
 *     MiCheckProtoAccess
 *     MiFindActualFaultingPte
 *     MiFinishHardFault
 *     MiInPagePageTable
 *     MiIsFaultPteIntact
 *     MiTranslatePageForCopy
 *     MiUserFault
 *     MiZeroFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiCheckUserVirtualAddress
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 MiCheckVirtualAddress(unsigned __int64 a1, int *a2, struct _LIST_ENTRY *a3, _QWORD *a4, ...)
{
  unsigned __int64 v8; // rax
  __int64 result; // rax
  struct _LIST_ENTRY *Address; // rax
  __int64 v11; // rsi
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  signed __int32 v14; // edx
  __int64 v15; // rbx
  volatile signed __int32 *v16; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( a3 )
  {
    a3->Flink = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a1 >= 0x7FFFFFFF0000LL )
  {
    if ( a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *a2 = 4;
      return 0LL;
    }
LABEL_28:
    *a2 = 24;
    return 0LL;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      result = qword_140E2D9E8[0];
      *a2 = 1;
      return result;
    }
    if ( v8 == qword_140E2D9F8 && v8 )
    {
      result = qword_140E2D9F0;
      *a2 = 1;
      return result;
    }
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(a1);
  v11 = (__int64)Address;
  if ( !Address )
  {
    MiUnlockVadTree(1, 0x11u);
    goto LABEL_28;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&Address[4]);
    v13 = (__int64)Address[4].Flink & 0x7FFFFFFF;
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)&Address[4], v13 + 1, v13);
    if ( v13 != v12 )
    {
      while ( v12 >= 0 )
      {
        v14 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 64), v12 + 1, v12);
        if ( v12 == v14 )
        {
          goto LABEL_21;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v11 + 64), 0xFFu);
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&Address[4], 0xFFu);
  }
LABEL_21:
  MiUnlockVadTree(9, 0x11u);
  result = MiCheckUserVirtualAddress(a1, v11, 1, a2, a4);
  v15 = result;
  if ( a3 )
  {
    a3->Flink = (struct _LIST_ENTRY *)v11;
  }
  else
  {
    v16 = (volatile signed __int32 *)(v11 + 64);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v16, 0xBFFFFFFF);
      _InterlockedDecrement(v16);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v16, retaddr);
      return v15;
    }
  }
  return result;
}
