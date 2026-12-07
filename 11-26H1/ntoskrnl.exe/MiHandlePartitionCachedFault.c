/*
 * XREFs of MiHandlePartitionCachedFault
 * Callers:
 *     MiCachedPageCandidate
 *     MiResolveTransitionFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiComputeFaultNode
 *     MiDiscardTransitionPfnEx
 *     MiGetCachedMemoryPartitionSource
 *     MiGetPage
 *     MiGetSubsectionFromPte
 *     MiGetSystemRegionType
 *     MiInitializePageColorBase
 *     MiInsertPageInList
 *     MiIsPfnPartitionCachedMemory
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiMakeDemandZeroPte
 *     MiPageAvailable
 *     MiReleaseFreshPageAtDpc
 *     MiReplaceTransitionPage
 *     MiReturnFreeZeroPage
 *     MiReuseStandbyPage
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiHandlePartitionCachedFault(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rdi
  __int64 v8; // r9
  __int64 CachedMemoryPartitionSource; // r12
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r13d
  __int64 Page; // rsi
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int128 v25; // [rsp+20h] [rbp-58h] BYREF
  struct _LIST_ENTRY *v26; // [rsp+80h] [rbp+8h] BYREF

  v26 = 0LL;
  v4 = a4;
  v25 = 0LL;
  CachedMemoryPartitionSource = MiGetCachedMemoryPartitionSource(
                                  a1,
                                  *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a4 + 40) >> 43) & 0x3FFLL)));
  if ( *(__int64 *)(v4 + 40) < 0 && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0 )
  {
    v8 = *(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
  }
  if ( a1 )
  {
    v10 = MiComputeFaultNode(a1, (struct _LIST_ENTRY *)v8, &v26);
    v11 = *(_QWORD *)(a1 + 56);
    v12 = v10;
  }
  else
  {
    v12 = (*(_DWORD *)(v8 + 56) >> 20) & 0x7F;
    v11 = 0LL;
  }
  MiInitializePageColorBase(v11, 3, v12, (__int64)&v25);
  v13 = (unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)v25, 1u);
  v14 = v13 | DWORD2(v25) & 0xFFFFFF00;
  LODWORD(v26) = MiGetSystemRegionType(a2);
  v15 = 131;
  if ( (_DWORD)v26 != 11 )
  {
    v15 = 3;
  }
  Page = MiGetPage(CachedMemoryPartitionSource, v14, v15);
  if ( Page != -1 )
  {
    goto LABEL_28;
  }
  if ( !(unsigned int)MiPageAvailable(CachedMemoryPartitionSource, v15) )
  {
    MiReuseStandbyPage(v4);
    MiReturnFreeZeroPage(v4, 0);
LABEL_12:
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v17 = 129LL;
  if ( (_DWORD)v26 != 11 )
  {
    v17 = 1LL;
  }
  Page = MiGetPage(CachedMemoryPartitionSource, v14, v17);
  if ( Page == -1 )
  {
    return 0LL;
  }
  if ( (unsigned __int64)a3 < 0xFFFFF68000000000uLL || (unsigned __int64)a3 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v18 = MiLockLeafPage(a3, 2);
  }
  else
  {
    v18 = MiLockTransitionLeafPageEx((ULONG_PTR)a3, 0LL, 1LL);
  }
  v4 = v18;
  if ( !v18 )
  {
    v19 = 48 * Page - 0x220000000000LL;
LABEL_41:
    MiReleaseFreshPageAtDpc(v19);
    return 0LL;
  }
  if ( (unsigned int)MiIsPfnPartitionCachedMemory(v18) )
  {
LABEL_28:
    v22 = 48 * Page - 0x220000000000LL;
    if ( (MiUnlinkPageFromListEx(v4, 4) & 3) != 0 || *(int *)(v4 + 32) < 0 )
    {
      MiDiscardTransitionPfnEx(v4, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v19 = 48 * Page - 0x220000000000LL;
      goto LABEL_41;
    }
    LODWORD(v26) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v26);
      }
      while ( *(__int64 *)(v22 + 24) < 0 );
    }
    if ( !(unsigned int)MiReplaceTransitionPage(v4, v22, 9, 3) )
    {
      MiReturnFreeZeroPage(v22, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiDiscardTransitionPfnEx(v4, 0);
      goto LABEL_12;
    }
    *(_QWORD *)(v4 + 16) = 0LL;
    v23 = *(_QWORD *)(v4 + 16);
    if ( v23 )
    {
      DemandZeroPte = v23 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(v4 + 16) = DemandZeroPte;
    MiReturnFreeZeroPage(v4, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiInsertPageInList(v22, 4LL);
    return 48 * Page - 0x220000000000LL;
  }
  else
  {
    v20 = 48 * Page - 0x220000000000LL;
    LODWORD(v26) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v26);
      }
      while ( *(__int64 *)(v20 + 24) < 0 );
    }
    MiReturnFreeZeroPage(48 * Page - 0x220000000000LL, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return v4;
  }
}
