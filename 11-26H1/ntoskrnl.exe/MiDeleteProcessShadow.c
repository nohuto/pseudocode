/*
 * XREFs of MiDeleteProcessShadow
 * Callers:
 *     MiDeleteFinalPageTables
 *     MmCreateProcessAddressSpace
 *     MmSynchronizeAddressPolicy
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDeleteTopLevelPage
 *     MiLockWorkingSetExclusive
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleaseNonPagedResources
 *     MiReleasePtes
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteProcessShadow(__int64 a1, int a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  KIRQL v6; // al
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v8; // r9
  __int64 v9; // r11
  signed __int64 v10; // rdx
  __int64 *v11; // rsi
  unsigned __int64 PteShadow; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  _KPROCESS *v15; // rax
  signed __int64 v16; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v18; // r10
  signed __int64 v19; // rax

  if ( (((unsigned __int64)MiFlags >> 23) & 3) != 0 && *(_QWORD *)(a1 + 1288) )
  {
    v4 = a1 + 1024;
    v5 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198));
    if ( a2 )
    {
      v6 = MiLockWorkingSetExclusive(a1 + 1024);
      CurrentIrql = v6;
      if ( *(_QWORD *)(a1 + 1288) )
      {
        v8 = 0xFFFFF6FB7DBED000uLL;
        v9 = 256LL;
        while ( 1 )
        {
          v10 = *(_QWORD *)v8;
          if ( v8 < 0xFFFFF6FB7DBED000uLL || v8 > 0xFFFFF6FB7DBED7F8uLL )
          {
            goto LABEL_8;
          }
          if ( (v10 & 1) != 0 )
          {
            break;
          }
LABEL_9:
          v8 += 8LL;
          if ( !--v9 )
          {
            goto LABEL_10;
          }
        }
        if ( (v10 & 0x20) == 0 || (v10 & 0x42) == 0 )
        {
          v15 = MiPteHasShadow();
          if ( v15 )
          {
            KernelWaitTime = v15[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v18 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
              if ( (v18 & 0x20) != 0 )
              {
                v16 |= 0x20uLL;
              }
              v10 = v16 | 0x42;
              if ( (v18 & 0x42) == 0 )
              {
                v10 = v16;
              }
            }
          }
        }
LABEL_8:
        if ( (v10 & 1) != 0 )
        {
          do
          {
            if ( v10 >= 0 )
            {
              break;
            }
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v19 = _InterlockedCompareExchange64((volatile signed __int64 *)v8, v10 & 0x7FFFFFFFFFFFFFFFLL, v10);
            if ( v10 == v19 )
            {
              break;
            }
            v10 = v19;
          }
          while ( (v19 & 1) != 0 );
        }
        goto LABEL_9;
      }
      MiUnlockWorkingSetExclusive(v4, v6);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
LABEL_10:
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
      v11 = (__int64 *)(((*(_QWORD *)(a1 + 1288) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      PteShadow = *v11;
      if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(((*(_QWORD *)(a1 + 1288) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, *v11);
      }
      *(_QWORD *)(a1 + 1288) = 0LL;
      v13 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
      *(_QWORD *)(a1 + 344) = KiFlushPcid != 0;
      if ( a2 )
      {
        MiUnlockWorkingSetExclusive(v4, CurrentIrql);
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)v11, 1u);
      KeFlushProcessTb(v13 << 12);
      if ( (unsigned int)MiDeleteTopLevelPage(v14, v13) != 3 )
      {
        MiReleaseNonPagedResources(v5, 1uLL);
      }
    }
  }
}
