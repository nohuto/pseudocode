/*
 * XREFs of PspApplyTimerDelayProcess
 * Callers:
 *     PspTimerDelayProcess
 *     PspTimerDelayWorkerRoutine
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     PspSetProcessTimerDelayForKTimers
 *     PspSetProcessTimerDelayForWin32
 */

__int64 __fastcall PspApplyTimerDelayProcess(__int64 a1, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v3; // r14d
  char v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  signed __int64 v9; // rax
  unsigned __int64 v10; // rbx
  signed __int64 v11; // rtt
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  unsigned __int64 v15; // rcx
  signed __int64 i; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  signed __int64 v20; // rax
  signed __int64 v21; // rdi
  bool v22; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  --CurrentThread->SpecialApcDisable;
  _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 4u);
  if ( a2 )
  {
    v5 = 0;
    v6 = 0x8000000000000000uLL;
    v7 = (*a2 / 0x2710u) & 0x3FFFFFFF | ((unsigned __int64)((a2[1] / 0x2710u) & 0x3FFFFFFF) << 30);
  }
  else
  {
    v7 = 0LL;
    v5 = 1;
    v6 = 0xA000000000000000uLL;
  }
  v8 = *(_QWORD *)(a1 + 1776);
  if ( v5 )
  {
    if ( (v8 & 0x3FFFFFFF) == 0 && ((v8 >> 30) & 0x3FFFFFFF) == 0 )
    {
      goto LABEL_26;
    }
    v7 = v8 & 0xFFFFFFFFFFFFFFFLL;
  }
  else if ( (v8 & 0x3FFFFFFF) == (v7 & 0x3FFFFFFF) && ((v8 >> 30) & 0x3FFFFFFF) == v7 >> 30 )
  {
    goto LABEL_26;
  }
  v9 = v8 & 0x7FFFFFFFFFFFFFFFLL;
  v10 = v6 | v7;
  while ( 1 )
  {
    v11 = v9;
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1776), v10, v9);
    if ( v11 == v9 )
    {
      break;
    }
    if ( v9 < 0 )
    {
      if ( v5 )
      {
        v10 = v9 ^ (v9 ^ v10) & 0xF000000000000000uLL;
      }
      else if ( (v9 & 0x2000000000000000LL) == 0 )
      {
        goto LABEL_26;
      }
      v10 |= 0x4000000000000000uLL;
    }
    else if ( v5 )
    {
      v10 = v10 & 0xB000000000000000uLL | v9 & 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 &= ~0x4000000000000000uLL;
    }
  }
  if ( (v10 & 0x4000000000000000LL) == 0 )
  {
    PspSetProcessTimerDelayForKTimers(a1);
    v3 = PspSetProcessTimerDelayForWin32(a1, v12, v13, v14);
    v15 = v10;
    for ( i = v10; ; i = v21 )
    {
      v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1776), v15 & 0x1FFFFFFFFFFFFFFFLL, i);
      v21 = v20;
      if ( v10 == v20 )
      {
        break;
      }
      v10 = v20;
      PspSetProcessTimerDelayForKTimers(a1);
      v3 = PspSetProcessTimerDelayForWin32(a1, v17, v18, v19);
      v15 = v21;
    }
  }
LABEL_26:
  v22 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v3;
}
