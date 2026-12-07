/*
 * XREFs of MiWaitForFreePage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateTopLevelPage
 *     MiConvertFaultStatus
 *     MiCopyOnWriteCheckConditions
 *     MiDoneWithThisPageGetAnother
 *     MiGetSystemPage
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiReplenishCloneLeafPage
 *     MiSwitchToTransition
 *     MiWalkPageTablesRecursively
 *     MmAccessFault
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeWaitForMultipleObjects
 *     MiCanFlushMakeProgress
 *     MiDemoteSlabEntries
 *     MiNoPagesLastChance
 *     MiObtainFreePages
 *     MiSufficientAvailablePages
 *     VslReclaimPartitionPages
 */

void __fastcall MiWaitForFreePage(__int64 a1, char a2)
{
  int v3; // esi
  __int64 v4; // r15
  int v5; // r12d
  LONG *v6; // rbp
  KIRQL v7; // di
  unsigned __int64 v8; // r14
  int v9; // r13d
  __int64 v10; // rsi
  LONG *v11; // rcx
  unsigned int v12; // edi
  int v13; // esi
  LARGE_INTEGER v14; // rax
  unsigned __int64 v15; // [rsp+40h] [rbp-68h]
  PRKEVENT Event; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  int v18; // [rsp+B0h] [rbp+8h]
  unsigned int Count; // [rsp+B8h] [rbp+10h]
  unsigned int v20; // [rsp+C0h] [rbp+18h]
  LARGE_INTEGER Timeout; // [rsp+C8h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  v17 = 0LL;
  v3 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2;
  v20 = v3 != 0 ? 34 : 50;
  v4 = v3 == 0 ? 0x20 : 0;
  Event = (PRKEVENT)(a1 + (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 16616);
  v5 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    v17 = a1 + 22088;
  }
  v6 = (LONG *)(a1 + 16576);
  Count = (v5 != 0) + 1;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16576));
  v15 = (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 50;
  if ( !(unsigned int)MiSufficientAvailablePages(a1, v15) )
  {
    v8 = -(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFE0uLL;
    do
    {
      v9 = *(_DWORD *)(v8 + a1 + 16640);
      if ( v5 )
      {
        if ( *(_QWORD *)(a1 + 22080) )
        {
          break;
        }
        v18 = *(_DWORD *)(a1 + 22112);
      }
      v10 = 0LL;
      do
      {
        KeResetEvent(*(&Event + v10));
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < Count );
      v6 = (LONG *)(a1 + 16576);
      v11 = (LONG *)(a1 + 16576);
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v11);
      }
      else
      {
        ExReleaseSpinLockExclusive(v11, v7);
      }
      MiObtainFreePages(a1);
      if ( *(_QWORD *)(a1 + 504) )
      {
        VslReclaimPartitionPages(*(_QWORD *)(a1 + 256));
      }
      v12 = 0;
      while ( 1 )
      {
        if ( *(_QWORD *)(a1 + 23248) && (unsigned int)MiCanFlushMakeProgress(a1, 0, 0x420uLL) )
        {
          v13 = 1000;
          v14.QuadPart = -10000000LL;
        }
        else
        {
          v13 = 100;
          v14.QuadPart = -1000000LL;
        }
        Timeout = v14;
        if ( KeWaitForMultipleObjects(Count, (PVOID *)&Event, WaitAny, WrFreePage, 0, 0, &Timeout, 0LL) != STATUS_TIMEOUT
          || v9 != *(_DWORD *)(v4 + a1 + 16608)
          || v5 && v18 != *(_DWORD *)(a1 + 22112) )
        {
          break;
        }
        MiDemoteSlabEntries(a1, 0);
        if ( v9 != *(_DWORD *)(v4 + a1 + 16608) )
        {
          break;
        }
        v12 += v13;
        if ( v12 >= 0x11170 )
        {
          MiNoPagesLastChance(a1, v20);
          break;
        }
      }
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16576));
    }
    while ( !(unsigned int)MiSufficientAvailablePages(a1, v15) );
  }
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v6);
  }
  else
  {
    ExReleaseSpinLockExclusive(v6, v7);
  }
}
