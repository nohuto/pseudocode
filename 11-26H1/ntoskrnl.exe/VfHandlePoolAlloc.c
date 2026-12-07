/*
 * XREFs of VfHandlePoolAlloc
 * Callers:
 *     CcFlushCachePriv
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithTagFromNode
 *     IovAllocateMdl
 *     IovAllocateWorkItem
 *     ViIrpAllocateLockedPacket
 *     ViSpIoSetCompletionRoutineEx_Exit
 *     ViSpRtlReplaceStringBuffer
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolSanityChecks
 *     ExAllocatePoolWithTagPriority
 *     ExIsSpecialPoolAddress
 *     ExpPoolFlagsToPoolType
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfFillAllocatedMemory
 *     VfTargetDriversGetVerifierData
 *     ViGrowPoolAllocation
 *     ViPostPoolAllocation
 *     ViPtLogPoolTraceWrapper
 *     ViTargetIncrementCounter
 */

PVOID __fastcall VfHandlePoolAlloc(
        POOL_TYPE PoolType,
        __int64 Flags,
        ULONG_PTR BugCheckParameter3,
        ULONG a4,
        EX_POOL_PRIORITY Priority,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount,
        __int64 a8)
{
  PSLIST_ENTRY v8; // r14
  ULONG v9; // ebp
  POOL_FLAGS v11; // rbx
  POOL_TYPE v12; // esi
  _SLIST_HEADER *VerifierData; // r13
  __int64 v14; // r12
  EX_POOL_PRIORITY v15; // r15d
  PVOID PoolWithTagPriority; // rax
  __int64 v17; // rbx
  __int64 v18; // r12
  unsigned int v19; // r15d
  ULONG_PTR v21; // rax
  size_t v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25[4]; // [rsp+40h] [rbp-58h] BYREF
  int v26; // [rsp+44h] [rbp-54h]
  ULONG_PTR v27; // [rsp+48h] [rbp-50h]
  ULONG_PTR v28; // [rsp+50h] [rbp-48h]
  POOL_TYPE v29; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+A8h] [rbp+10h] BYREF
  ULONG v31; // [rsp+B8h] [rbp+20h] BYREF

  v31 = a4;
  v29 = PoolType;
  v8 = 0LL;
  v9 = a4;
  v11 = Flags;
  v12 = PoolType;
  if ( Flags )
  {
    if ( (int)ExpPoolFlagsToPoolType(Flags, 0, (int *)&v29, v25, &v30) < 0 )
    {
LABEL_40:
      if ( ExtendedParameters )
      {
        return ExAllocatePool3(v11, BugCheckParameter3, v9, ExtendedParameters, ExtendedParametersCount);
      }
      else
      {
        return ExAllocatePool2(v11, BugCheckParameter3, v9);
      }
    }
    v12 = v29;
  }
  VerifierData = 0LL;
  v14 = a8;
  v30 = 0;
  if ( !KernelVerifier )
  {
    goto LABEL_3;
  }
  if ( (v12 & 0x80u) == 0 )
  {
    v12 |= 0x80u;
    if ( v11 )
    {
      v11 |= 0x200uLL;
    }
  }
  else
  {
    v30 = 1;
    VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(a8);
    if ( !VerifierData )
    {
      if ( !v11 )
      {
        return ExAllocatePoolWithTagPriority(v12, BugCheckParameter3, v9, Priority);
      }
      goto LABEL_40;
    }
  }
LABEL_3:
  if ( (MmVerifierData & 1) != 0 )
  {
    ExAllocatePoolSanityChecks(v12, BugCheckParameter3, &v31, v14);
    v9 = v31;
  }
  v26 = 0;
  if ( !BugCheckParameter3 && (unsigned int)VfVerifyMode <= 1 )
  {
    v26 = 1;
    BugCheckParameter3 = 1LL;
  }
  v28 = BugCheckParameter3;
  v27 = BugCheckParameter3;
  _InterlockedIncrement(&dword_140F08F90);
  if ( (v12 & 2) != 0 && (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsIsSystemSufficientlyBooted() )
  {
    CarReportRuleViolationFromNt(0xC2u, 0x9AuLL, (int)v12 & 0xFFFFFFFFFFFFFF7FuLL, BugCheckParameter3, v9, 2, v14);
  }
  v15 = Priority;
  if ( (VfRuleClasses & 1) != 0 || DifpSpecialPoolEnabled )
  {
    if ( (Priority & 9) == 0 )
    {
      if ( MmSpecialPoolCatchOverruns == 1 )
      {
        v15 = Priority | 8;
      }
      else
      {
        v15 = Priority | 9;
      }
    }
    if ( v11 )
    {
      v11 |= 0x100000000uLL;
    }
  }
  if ( (VfRuleClasses & 8) != 0
    && !_bittest(&VfOptionFlags, 0xCu)
    && (v12 & 0x20) == 0
    && v9 != 1316118851
    && v9 != 1850304854 )
  {
    if ( !v30 )
    {
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(v14);
    }
    if ( VerifierData && BugCheckParameter3 + 8 >= BugCheckParameter3 )
    {
      v8 = RtlpInterlockedPopEntrySList(VerifierData + 5);
      if ( v8 || (v8 = ViGrowPoolAllocation(VerifierData)) != 0LL )
      {
        v12 |= 0x40u;
        BugCheckParameter3 += 8LL;
        if ( !v11 )
        {
          goto LABEL_11;
        }
        v11 |= 0x400uLL;
      }
    }
    else
    {
      ++dword_140F08FBC;
    }
  }
  if ( !v11 )
  {
LABEL_11:
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(v12, BugCheckParameter3, v9, v15);
    goto LABEL_12;
  }
  if ( ExtendedParameters )
  {
    PoolWithTagPriority = ExAllocatePool3(v11, BugCheckParameter3, v9, ExtendedParameters, ExtendedParametersCount);
  }
  else
  {
    PoolWithTagPriority = ExAllocatePool2(v11, BugCheckParameter3, v9);
  }
LABEL_12:
  v17 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    ++dword_140F08FA8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a8, 176LL);
    }
    if ( v8 )
    {
      RtlpInterlockedPushEntrySList(VerifierData + 5, v8);
    }
    if ( (v12 & 0x10) != 0 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0LL;
  }
  v18 = a8;
  if ( v26 && (VfRuleClasses & 8) != 0 )
  {
    v23 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&ViBugcheckWorkaroundLogIndex, 1u) + 1) & 0xF);
    ViBugcheckWorkaroundLog[2 * v23] = 1;
    qword_140FF4228[v23] = v18;
    qword_140FF4230[v23] = (__int64)PoolWithTagPriority;
  }
  _InterlockedIncrement(&dword_140F08F94);
  if ( (unsigned int)ExIsSpecialPoolAddress((ULONG_PTR)PoolWithTagPriority) == 1 )
  {
    v19 = 1;
  }
  else
  {
    v19 = 0;
    if ( BugCheckParameter3 <= 0xFE0 )
    {
      goto LABEL_17;
    }
  }
  _InterlockedIncrement(&dword_140F08F98);
LABEL_17:
  if ( v8 )
  {
    *((_QWORD *)&v8->Next + 1) = v18;
    v8->Next = (_SLIST_ENTRY *)(v17 | v19);
    v21 = v28;
    if ( !v19 )
    {
      v21 = BugCheckParameter3;
    }
    v8[1].Next = (_SLIST_ENTRY *)v21;
    *((_QWORD *)&v8[1].Next + 1) = v9;
    ViPostPoolAllocation((unsigned __int64 *)v8, v12);
  }
  if ( (VfRuleClasses & 8) != 0 )
  {
    if ( DifpPoolTagsSize && (v24 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
    {
      while ( (unsigned int)v24 < DifpPoolTagsSize )
      {
        if ( *((_DWORD *)&DifpPoolTags + v24) == v9 )
        {
          goto LABEL_43;
        }
        v24 = (unsigned int)(v24 + 1);
      }
      v22 = v27;
    }
    else
    {
LABEL_43:
      v22 = v27;
      ViPtLogPoolTraceWrapper(v17, v9, v27, 0);
    }
    if ( v8 && !v19 && (v12 & 0x400) == 0 )
    {
      VfFillAllocatedMemory((void *)v17, v22);
    }
  }
  return (PVOID)v17;
}
