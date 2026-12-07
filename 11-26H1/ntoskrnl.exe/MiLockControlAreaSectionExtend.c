/*
 * XREFs of MiLockControlAreaSectionExtend
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 */

void __fastcall MiLockControlAreaSectionExtend(struct _KTHREAD *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  LONG *p_CycleTime; // r14
  _QWORD *v6; // r12
  LegacyAutoBoost *v7; // r15
  KIRQL v8; // al
  __int64 **v9; // rbx
  KIRQL v10; // bp
  __int64 v11; // rax
  AutoBoost *v12; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v13; // rdx

  CurrentThread = KeGetCurrentThread();
  if ( *(_DWORD *)(a2 + 8) == 16 )
  {
    --CurrentThread->SpecialApcDisable;
  }
  else
  {
    --CurrentThread->KernelApcDisable;
  }
  p_CycleTime = (LONG *)&a1->CycleTime;
  v6 = (_QWORD *)(a2 + 32);
  while ( 1 )
  {
    v7 = 0LL;
    v8 = ExAcquireSpinLockExclusive(p_CycleTime);
    v9 = *(__int64 ***)&a1->CurrentRunTime;
    v10 = v8;
    if ( v9 )
    {
      while ( (*(_DWORD *)(a2 + 8) & (_DWORD)v9[1]) == 0 )
      {
        v9 = (__int64 **)*v9;
        if ( !v9 )
        {
          goto LABEL_5;
        }
      }
      v12 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
      v7 = v12;
      if ( v12 )
      {
        KeAbPreWait(v12, v13);
      }
    }
LABEL_5:
    *(_WORD *)(a2 + 24) = 263;
    *(_BYTE *)(a2 + 26) = 6;
    *(_DWORD *)(a2 + 28) = 0;
    *(_QWORD *)(a2 + 40) = v6;
    *v6 = v6;
    *(_QWORD *)a2 = *(_QWORD *)&a1->CurrentRunTime;
    *(_QWORD *)&a1->CurrentRunTime = a2;
    if ( !v9 )
    {
      break;
    }
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(p_CycleTime);
    }
    else
    {
      ExReleaseSpinLockExclusive(p_CycleTime, v10);
    }
    KeWaitForGate(a2 + 24, 18LL);
    if ( v7 )
    {
      KeAbPreAcquire(a1, v7);
      KeAbPostReleaseEx(a1, (unsigned __int64)v7);
    }
  }
  v11 = KeAbPreAcquire(a1, 0LL);
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v11 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v11 + 10) = 1;
    }
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(p_CycleTime);
  }
  else
  {
    ExReleaseSpinLockExclusive(p_CycleTime, v10);
  }
}
