/*
 * XREFs of MiGetUltraMapping
 * Callers:
 *     MiAcquireScrubProtection
 *     MiAddFlushRangeToWindow
 *     MiAllocateHyperSpace
 *     MiComputeCombineHash
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiGetPteMappingSet
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiMapBackgroundPageToZero
 *     MiMapPageInHyperSpaceWorker
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiScrubPage
 *     MiSharePages
 *     MiUpdateForkMaps
 *     MiUseProcessorHugeMappingAtDpc
 *     MiZeroLargePage
 *     MiZeroWithUltraSpace
 *     MmMapMdl
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDeleteUltraMapHierarchy
 *     MiGetHighestUltraLevel
 *     MiMakeValidPte
 *     MiReuseUltraPageTable
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiGetUltraMapping(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 v6; // rbp
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  unsigned __int8 CurrentIrql; // si
  LONG v21; // edx
  unsigned int v22; // ebx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // r15
  _QWORD *v25; // r8
  LONG v26; // edx
  unsigned int v27; // ebx
  unsigned __int64 HighestUltraLevel; // r15
  unsigned __int64 v29; // rdi
  unsigned int v30; // ebx
  __int64 v31; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v32; // [rsp+70h] [rbp+8h]
  char v33; // [rsp+70h] [rbp+8h]
  unsigned int v34; // [rsp+78h] [rbp+10h]
  unsigned int v35; // [rsp+78h] [rbp+10h]

  result = *(_QWORD *)a1;
  v6 = (unsigned int)a2;
  if ( !*(_QWORD *)a1 )
  {
    v12 = *(_QWORD *)&RtlpInterceptorRoutines;
    v19 = 0LL;
LABEL_29:
    if ( (a4 & 4) != 0 )
    {
      CurrentIrql = 17;
      v33 = 17;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E34F68, 0xFFu);
        goto LABEL_48;
      }
      v35 = 0;
      if ( _interlockedbittestandset(&dword_140E34F68, 0x1Fu) )
      {
        v35 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E34F68, 0xFFu);
      }
      v26 = dword_140E34F68;
      if ( (dword_140E34F68 & 0xBFFFFFFF) == 0x80000000 )
      {
        goto LABEL_48;
      }
      v27 = v35;
      do
      {
        if ( (v26 & 0x40000000) == 0 )
        {
          _InterlockedOr(&dword_140E34F68, 0x40000000u);
        }
        if ( (++v27 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v27);
        }
        else
        {
          _mm_pause();
        }
        v26 = dword_140E34F68;
      }
      while ( (dword_140E34F68 & 0xBFFFFFFF) != 0x80000000 );
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v33 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E34F68, CurrentIrql);
        goto LABEL_48;
      }
      v34 = 0;
      if ( _interlockedbittestandset(&dword_140E34F68, 0x1Fu) )
      {
        v34 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E34F68, CurrentIrql);
      }
      v21 = dword_140E34F68;
      if ( (dword_140E34F68 & 0xBFFFFFFF) == 0x80000000 )
      {
        goto LABEL_48;
      }
      v22 = v34;
      do
      {
        if ( (v21 & 0x40000000) == 0 )
        {
          _InterlockedOr(&dword_140E34F68, 0x40000000u);
        }
        if ( (++v22 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v22);
        }
        else
        {
          _mm_pause();
        }
        v21 = dword_140E34F68;
      }
      while ( (dword_140E34F68 & 0xBFFFFFFF) != 0x80000000 );
    }
    v12 = *(_QWORD *)&RtlpInterceptorRoutines;
LABEL_48:
    if ( v19 )
    {
      v23 = v19 - qword_140E34F70;
      v24 = (v19 - qword_140E34F70) >> 30;
      v25 = (_QWORD *)(((v19 >> 27) & 0x1FFFF8) - 0x90482600000LL);
      if ( *v25 )
      {
        MiRewritePteWithLockBit(0LL, 0, (unsigned __int64)v25, v12);
      }
      if ( (a4 & 2) == 0 && byte_140E2DADA && *(_QWORD *)(a1 + 8) != -1LL )
      {
        MiReuseUltraPageTable(a1, 0);
      }
      *(_BYTE *)(qword_140E34F98 + (v23 >> 33)) |= 1 << (v24 & 7);
      CurrentIrql = v33;
    }
    if ( (a4 & 2) != 0 )
    {
      *(_QWORD *)a1 = 0LL;
      if ( CurrentIrql == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F68);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E34F68, CurrentIrql);
      }
      return 0LL;
    }
    else
    {
      HighestUltraLevel = MiGetHighestUltraLevel((__int64)&dword_140E34F68);
      if ( CurrentIrql == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F68);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E34F68, CurrentIrql);
      }
      if ( (a4 & 1) == 0 )
      {
        *(_QWORD *)a1 = HighestUltraLevel + (a3 << 12);
      }
      if ( (_DWORD)v6 )
      {
        v29 = ((HighestUltraLevel >> 27) & 0x1FFFF8) - 0x90482600000LL;
        v30 = 0;
        do
        {
          *(_QWORD *)v29 = MiMakeValidPte(v29, *(_QWORD *)(a1 + 8LL * v30++ + 8), -1207959548);
          v29 = (__int64)(v29 << 25) >> 16;
        }
        while ( v30 < (unsigned int)((_DWORD)v6 != 1) + 1 );
        *(_BYTE *)(a1 + 25) = 1;
      }
      return HighestUltraLevel;
    }
  }
  v9 = 0x40000000LL;
  if ( (_DWORD)a2 != 1 )
  {
    v9 = 0x200000LL;
  }
  v10 = (unsigned int)v9;
  if ( !(_DWORD)a2 )
  {
    v10 = 0x40000000LL;
  }
  v11 = a3 << 12;
  a2 = result & (v10 - 1);
  if ( (a3 << 12) + a2 <= v10 && a2 && (a4 & 2) == 0 )
  {
    *(_QWORD *)a1 = result + v11;
    return result;
  }
  v31 = MiUltraMapSizes[v6];
  v12 = *(_QWORD *)&RtlpInterceptorRoutines;
  if ( !(_DWORD)v6 )
  {
LABEL_28:
    v19 = *(_QWORD *)a1 - v31;
    goto LABEL_29;
  }
  v13 = -1073741824LL;
  if ( (_DWORD)v6 != 1 )
  {
    v13 = -2097152LL;
  }
  v14 = 0x3FFFFFFFLL;
  v15 = 0x3FFFFFFFLL;
  if ( (_DWORD)v6 != 1 )
  {
    v15 = 0x1FFFFFLL;
  }
  if ( v11 + (result & (unsigned __int64)v15) > v9 )
  {
    if ( (_DWORD)v6 != 1 )
    {
      v14 = 0x1FFFFFLL;
    }
    result = v13 & (v14 + result);
    *(_QWORD *)a1 = result;
  }
  v16 = (((unsigned __int64)(result - 1) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  if ( (_DWORD)v6 == 1 )
  {
    v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  if ( (a4 & 2) != 0 )
  {
    MiDeleteUltraMapHierarchy(v16);
    goto LABEL_28;
  }
  MiRewritePteWithLockBit(0LL, 0, v16, *(unsigned __int64 *)&RtlpInterceptorRoutines);
  if ( (_DWORD)v6 == 1 )
  {
    goto LABEL_28;
  }
  v17 = v16 + 8;
  v32 = (unsigned __int64 *)(v16 + 8);
  if ( ((v16 + 8) & 0xFFF) == 0 )
  {
    goto LABEL_28;
  }
  if ( byte_140E2DADA )
  {
    MiReuseUltraPageTable(a1, 1u);
    v17 = v16 + 8;
  }
  v18 = (__int64)(v17 << 25) >> 16 << 25;
  *v32 = MiMakeValidPte(v17, *(_QWORD *)(a1 + 16), -1207959548);
  result = v18 >> 16;
  *(_BYTE *)(a1 + 25) = 1;
  *(_QWORD *)a1 = v11 + (v18 >> 16);
  if ( (unsigned __int64)v18 < 0x10000 )
  {
    goto LABEL_28;
  }
  return result;
}
