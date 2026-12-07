/*
 * XREFs of MiLockTransitionLeafPageEx
 * Callers:
 *     MiAccessCheck
 *     MiActOnTransitionPte
 *     MiCheckCommitReleaseFromVad
 *     MiCopyPageTablePageContents
 *     MiDecommitHandleTransitionPte
 *     MiDiscardPteTransitionPage
 *     MiGetPageForWriteCluster
 *     MiGetPageProtection
 *     MiHandleForkTransitionPte
 *     MiHandlePartitionCachedFault
 *     MiMakeOutswappedPageResident
 *     MiMakeTransitionHeatBatch
 *     MiMakeVaRangePhysicallyContiguous
 *     MiOutSwapWorkingSetPte
 *     MiProtectPagedPool
 *     MiQueryPteAttributes
 *     MiQueryVaPhysicalContiguity
 *     MiReservePageFileSpaceForPage
 *     MiResolveTransitionFault
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiSharePagesLockPageTable
 *     MiStoreDiscardPoisonedPage
 *     MiTranslatePageForCopy
 *     MiTryDeleteTransitionPte
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiWalkResetCommitPte
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLockPartitionCachedPage
 *     MiPteHasShadow
 *     MiSafeLockPage
 */

__int64 __fastcall MiLockTransitionLeafPageEx(ULONG_PTR BugCheckParameter2, char *a2, __int64 a3)
{
  char v3; // r12
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  ULONG_PTR v8; // r9
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // rax
  __int64 v12; // r14
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // esi
  ULONG_PTR v15; // rdx
  int v16; // eax
  _KPROCESS *v18; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v20; // rdx
  bool v21; // zf
  _KPROCESS *v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // r9
  char v25; // al
  volatile signed __int64 *v26; // rcx
  unsigned __int64 v27; // rbx
  char v28; // dl
  unsigned __int64 v29; // rbx

  v3 = a3;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_2:
  v7 = 0xFFFFDE0000000028uLL;
  v8 = 0xFFFFF6FB7DBED7F8uLL;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
          v9 = *(_QWORD *)BugCheckParameter2;
          if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL
            && BugCheckParameter2 <= v8
            && (v9 & 1) != 0
            && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
          {
            v18 = MiPteHasShadow();
            if ( v18 )
            {
              KernelWaitTime = v18[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v20 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
                if ( (v20 & 0x20) != 0 )
                {
                  v9 |= 0x20uLL;
                }
                v21 = (v20 & 0x42) == 0;
                v7 = 0xFFFFDE0000000028uLL;
                if ( !v21 )
                {
                  v9 |= 0x42uLL;
                }
              }
            }
          }
          if ( (unsigned __int64)a2 > 1 && ((v9 & 1) != 0 || (v9 & 0x400) != 0) || (v9 & 0x800) == 0 )
          {
            return 0LL;
          }
        }
        while ( (v9 & 1) != 0 || v9 && qword_140E2DB00 && (qword_140E2DB00 & v9) == 0 );
        v10 = !qword_140E2DB00 || (v9 & 0x10) != 0 ? v9 : v9 & qword_140E2DB08;
        v11 = (v10 >> 12) & 0xFFFFFFFFFFLL;
        v12 = 6 * v11;
        if ( (unsigned __int64)a2 <= 1 )
        {
          break;
        }
        v25 = MiSafeLockPage(v11, v7, a3, v8);
        *a2 = v25;
        v8 = 0xFFFFF6FB7DBED7F8uLL;
        v6 = 0x7FFFFFFFFFFFFFFFLL;
        v7 = 0xFFFFDE0000000028uLL;
        if ( v25 != 17 )
        {
          goto LABEL_23;
        }
      }
    }
    while ( v11 > qword_140E2DB60 || (*(_QWORD *)(v7 + 48 * v11) & 0x40000000000000LL) == 0 );
    v13 = (volatile signed __int32 *)(48 * v11 - 0x21FFFFFFFFE8LL);
    if ( a2 != (char *)1 )
    {
      v14 = 0;
      while ( _interlockedbittestandset64(v13, 0x3FuLL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(8 * v12 - 0x21FFFFFFFFE8LL) < 0 );
      }
      v6 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_23:
      v8 = 0xFFFFF6FB7DBED7F8uLL;
      goto LABEL_24;
    }
    if ( _interlockedbittestandset64(v13, 0x3FuLL) )
    {
      return 0LL;
    }
LABEL_24:
    v15 = *(_QWORD *)BugCheckParameter2;
    a3 = 8 * v12 - 0x220000000000LL;
    if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL
      && BugCheckParameter2 <= v8
      && (v15 & 1) != 0
      && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
    {
      v22 = MiPteHasShadow();
      if ( v22 )
      {
        v23 = v22[2].KernelWaitTime;
        if ( v23 )
        {
          v24 = *(_QWORD *)(v23 + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
          if ( (v24 & 0x20) != 0 )
          {
            v15 |= 0x20uLL;
          }
          v21 = (v24 & 0x42) == 0;
          v8 = 0xFFFFF6FB7DBED7F8uLL;
          if ( !v21 )
          {
            v15 |= 0x42uLL;
          }
        }
      }
    }
    if ( v15 == v9 )
    {
      break;
    }
    v7 = 0xFFFFDE0000000028uLL;
    v26 = (volatile signed __int64 *)(8 * v12 - 0x21FFFFFFFFE8LL);
    if ( (unsigned __int64)a2 > 1 )
    {
      v27 = (unsigned __int8)*a2;
      _InterlockedAnd64(v26, v6);
      if ( (unsigned __int8)v27 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v27);
          v6 = 0x7FFFFFFFFFFFFFFFLL;
        }
        __writecr8(v27);
        goto LABEL_2;
      }
    }
    else
    {
      _InterlockedAnd64(v26, v6);
    }
  }
  v16 = *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a3 + 40) >> 43) & 0x3FFLL)) + 4LL);
  if ( (v16 & 0x20) == 0 && (v16 & 0x100) == 0 )
  {
    goto LABEL_76;
  }
  v28 = a2 == (char *)1;
  if ( (v3 & 1) != 0 )
  {
    v28 = (a2 == (char *)1) + 2;
  }
  a3 = MiLockPartitionCachedPage(a3, v28);
  if ( !a3 )
  {
    if ( (unsigned __int64)a2 <= 1 )
    {
      return 0LL;
    }
    v29 = (unsigned __int8)*a2;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v29);
    }
    __writecr8(v29);
    return 0LL;
  }
  else
  {
LABEL_76:
    if ( (unsigned __int64)a2 <= 1
      && (*(_QWORD *)(a3 + 8) | 0x8000000000000000uLL) != BugCheckParameter2
      && (*(_QWORD *)(a3 + 40) & 0x10000000000LL) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x411uLL, BugCheckParameter2, v9, *(_QWORD *)(a3 + 8));
    }
    return a3;
  }
}
