/*
 * XREFs of MiRewritePteWithLockBit
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDecommitLargePoolVa
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteSystemPageTable
 *     MiDeleteUltraMapHierarchy
 *     MiDereferenceHugeContext
 *     MiGetUltraMapping
 *     MiMakePteClean
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiPromoteVirtualizationFault
 *     MiProtectAweValidPte
 *     MiProtectLargeKernelHalRange
 *     MiRevertValidPte
 *     MiScrubLargeMappedPage
 *     MiTradePageWritePte
 *     MiUnmapMdlCommon
 *     MiWriteAweClusterPte
 *     MiWriteLargePte
 *     MiZeroPageWorkMapping
 *     MiZeroWithUltraSpace
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiLockNestedPageTable
 *     MiLockPte
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiUnlockNestedPageTableWritePte
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiRewritePteWithLockBit(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v7; // r14d
  BOOL v8; // esi
  _KPROCESS *v9; // rax
  unsigned __int64 KernelWaitTime; // rdx
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v12; // r9
  int v13; // ecx
  int v14; // eax
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v8 = a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBEDFFFuLL;
  if ( a1 )
  {
    if ( !a2 )
    {
      MiLockNestedPageTable(a1, a3);
      MiUnlockNestedPageTableWritePte(a1, a3, a4, 0);
      return;
    }
    if ( v8 && (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v7 = 1;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    }
    PteShadow = *(_QWORD *)a3;
    v12 = 0xFFFFF6FB7DBED7F8uLL;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(a3, *(_QWORD *)a3);
    }
    if ( (a4 & 1) != 0 && (PteShadow & 1) != 0 )
    {
      if ( ((PteShadow >> 12) & 0xFFFFFFFFFFLL) == ((a4 >> 12) & 0xFFFFFFFFFFLL) )
      {
        MiWriteValidPteNewProtection(a3, a4);
      }
      else
      {
        MiWriteValidPteNewPage((__int64 *)a3, a4, 0);
      }
    }
    else if ( v8 )
    {
      v13 = 0;
      v16 = a4;
      if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= v12 )
      {
        v14 = MiSanitizeShadowPxe(0LL, (__int64)&v16);
        a4 = v16;
        v13 = v14;
      }
      *(_QWORD *)a3 = a4;
      if ( v13 )
      {
        MiWritePteShadow(a3, a4);
      }
    }
    else
    {
      *(_QWORD *)a3 = a4;
    }
  }
  else
  {
    if ( v8 )
    {
      v7 = 1;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    }
    MiLockPte(a3, 0);
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    _InterlockedExchange64((volatile __int64 *)a3, a4);
    if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v9 = MiPteHasShadow();
      if ( v9 )
      {
        KernelWaitTime = v9[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          *(_QWORD *)(KernelWaitTime + 8 * ((a3 >> 3) & 0x1FF)) = a4 & 0x7FFFFFFFFFFFFFFFLL & -(__int64)((a4 & 1) != 0);
        }
      }
    }
  }
  if ( v7 )
  {
    MiReplicatePteChange(a3, 1);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      dword_140E36440 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
    }
  }
}
