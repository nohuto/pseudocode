/*
 * XREFs of MiNoPagesLastChance
 * Callers:
 *     MiWaitForFreePage
 * Callees:
 *     DbgPrintEx
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiPfnReferenceCountIsZero
 *     MiSufficientAvailablePages
 *     MiUnlinkPageFromListEx
 *     ObFastReferenceObjectLocked
 */

void __fastcall MiNoPagesLastChance(__int64 a1, unsigned int a2)
{
  const void *v2; // r13
  int v3; // r8d
  int v5; // r9d
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  unsigned __int64 v8; // r15
  int v9; // eax
  int v10; // edx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r14
  int v16; // r12d
  int v17; // ebp
  __int64 v18; // rsi
  KIRQL v19; // al
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r13
  __int64 v23; // rbx
  __int64 v24; // rsi
  unsigned __int8 CurrentIrql; // r14
  LONG *v26; // r12
  __int64 v27; // r15
  __int64 v28; // rbp
  __int64 v29; // rbx
  __int64 SubsectionFromPte; // rax
  __int64 v31; // rsi
  int v32; // edx
  int v33; // r10d
  __int64 v34; // rdx
  unsigned int BugCheckParameter3; // [rsp+40h] [rbp-68h]
  __int64 v36; // [rsp+48h] [rbp-60h]
  __int64 v37; // [rsp+50h] [rbp-58h]
  unsigned __int64 v38; // [rsp+58h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-48h]
  ULONG_PTR v40; // [rsp+68h] [rbp-40h]
  ULONG BugCheckCode; // [rsp+B0h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+C0h] [rbp+18h] BYREF
  int v43; // [rsp+C8h] [rbp+20h]

  v2 = *(const void **)(a1 + 23456);
  v3 = *(_DWORD *)(a1 + 824);
  v5 = *(_DWORD *)(a1 + 820);
  v6 = *(_DWORD *)(a1 + 22296);
  v7 = (unsigned int)v3 >> 31;
  v8 = a2;
  BugCheckParameter2 = (ULONG_PTR)v2;
  if ( v3 >= 0 )
  {
    v3 = 0;
  }
  v9 = *(_DWORD *)(a1 + 820);
  if ( v5 >= 0 )
  {
    v9 = v3;
  }
  v10 = (*(_DWORD *)(a1 + 824) >> 31) | 2;
  v43 = v9;
  if ( v5 >= 0 )
  {
    v10 = v7;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !v6 )
  {
    goto LABEL_12;
  }
  do
  {
    v14 = *(_QWORD *)(a1 + 8 * v13 + 22304);
    if ( (*(_BYTE *)(v14 + 172) & 0x50) == 0 )
    {
      v11 += (unsigned int)(*(_DWORD *)(v14 + 4) - *(_DWORD *)v14);
      v12 += *(unsigned int *)(v14 + 12);
    }
    v13 = (unsigned int)(v13 + 1);
  }
  while ( (unsigned int)v13 < v6 );
  if ( v12 < 0x400 )
  {
LABEL_12:
    v10 |= 4u;
  }
  v15 = *(_QWORD *)(a1 + 23248);
  v16 = v10 | 8;
  if ( v11 >= 0x400 )
  {
    v16 = v10;
  }
  BugCheckParameter3 = v16;
  if ( dword_140E2F044 )
  {
    v17 = 243;
  }
  else if ( *(_QWORD *)(a1 + 23376) < v15 >> 2 )
  {
    v17 = (unsigned __int64)v2 < v15 >> 2 ? 235 : 77;
  }
  else
  {
    v2 = *(const void **)(a1 + 23376);
    v17 = 253;
    BugCheckParameter2 = (ULONG_PTR)v2;
  }
  BugCheckCode = v17;
  v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 120LL) + 672LL);
  if ( !v18
    || (v19 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v18 + 1688)),
        v20 = *(_QWORD *)(v18 + 1736),
        ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v18 + 1688), v19),
        QpcTimeStamp = 0LL,
        KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - v20 >= 0x29B92700) )
  {
    if ( KdPitchDebugger || (_BYTE)KdDebuggerNotPresent )
    {
      LODWORD(QpcTimeStamp) = 0;
    }
    else
    {
      DbgPrintEx(
        0x66u,
        0,
        "Without a debugger attached, the following bugcheck would have occurred.\n%4lx %p %p %x %x\n",
        v17,
        (const void *)v15,
        v2,
        v16,
        v43);
      if ( (MiFlags & 8) != 0 )
      {
        __debugbreak();
      }
      LODWORD(QpcTimeStamp) = 1;
    }
    if ( !(unsigned int)MiSufficientAvailablePages(a1, v8)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16540), 1, 0) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v38 = 0LL;
      v37 = 0LL;
      v36 = 0LL;
      do
      {
        v24 = 88 * v23;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v21);
        }
        v26 = (LONG *)(v24 + a1 + 6048);
        ExAcquireSpinLockExclusiveAtDpcLevel(v26);
        v27 = *(_QWORD *)(v24 + a1 + 6016);
        if ( v27 != 0x3FFFFFFFFFLL )
        {
          v28 = 88 * v23;
          do
          {
            v40 = v27;
            v29 = 48 * v27 - 0x220000000000LL;
            v27 = *(_QWORD *)v29 & 0xFFFFFFFFFFLL;
            SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(v29 + 16));
            v31 = *(_QWORD *)SubsectionFromPte;
            if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x28) == 0
              && (!v22 || v22 == v31)
              && !_interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
            {
              ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
              v32 = *(_DWORD *)(v31 + 56);
              if ( (v32 & 0x20) != 0 || (*(_DWORD *)(v31 + 56) & 8) == 0 )
              {
                if ( !v36 )
                {
                  v36 = v31;
                  if ( (v32 & 0x800) == 0 )
                  {
                    *(_DWORD *)(v31 + 56) = v32 | 0x800;
                    v38 = ObFastReferenceObjectLocked((_QWORD *)(v31 + 64), 0x644C6D4Du);
                  }
                }
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
                MiUnlinkPageFromListEx(v29, 1);
                ExReleaseSpinLockExclusiveFromDpcLevel(v26);
                *(_QWORD *)(v29 + 24) &= 0xC000000000000000uLL;
                v33 = *(_DWORD *)(v29 + 32);
                if ( (v33 & 0x80000) != 0
                  && MiCanPfnOriginalPteBeLost(v29)
                  && (v33 & 0x100000) == 0
                  && (*(_QWORD *)(v29 + 16) & 8LL) != 0 )
                {
                  *(_QWORD *)(v29 + 16) &= ~8uLL;
                }
                *(_DWORD *)(v29 + 32) = v33 & 0xFFEFFFFF;
                MiPfnReferenceCountIsZero(v29, v40);
                _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( CurrentIrql < 2u )
                {
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v34) = CurrentIrql;
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
                  }
                  __writecr8(CurrentIrql);
                }
                ++*(_DWORD *)&stru_140E2D510.WaitBlockFill6[4];
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v34) = 2;
                  KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v34);
                }
                ExAcquireSpinLockExclusiveAtDpcLevel(v26);
                v27 = *(_QWORD *)(a1 + v28 + 6016);
              }
              else
              {
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
                _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              v22 = v36;
            }
          }
          while ( v27 != 0x3FFFFFFFFFLL );
          v23 = v37;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v26);
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
        }
        __writecr8(CurrentIrql);
        v37 = ++v23;
      }
      while ( v23 != 16 );
      if ( v22 )
      {
        if ( v38 )
        {
          *(_QWORD *)(a1 + 16528) = v38;
          *(_DWORD *)(a1 + 16536) = -1073741566;
          *(_QWORD *)(a1 + 16512) = MiLdwPopupWorker;
          *(_QWORD *)(a1 + 16520) = a1 + 16496;
          *(_QWORD *)(a1 + 16496) = 0LL;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 16496), DelayedWorkQueue);
          ++LODWORD(stru_140E2D510.WaitBlock[0].WaitListEntry.Flink);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(a1 + 16540), 0);
        }
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 16540), 0);
        if ( !(_DWORD)QpcTimeStamp )
        {
          KeBugCheckEx(BugCheckCode, *(_QWORD *)(a1 + 23248), BugCheckParameter2, BugCheckParameter3, v43);
        }
      }
    }
  }
}
