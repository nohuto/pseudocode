/*
 * XREFs of KeThawMultiProcess
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiResumeThread
 */

__int64 __fastcall KeThawMultiProcess(__int64 a1, char a2, unsigned int a3)
{
  volatile signed __int32 *v4; // rsi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r12
  LONG *v9; // r13
  volatile unsigned __int64 InterruptTimeBias; // rdx
  unsigned int v11; // edi
  signed __int8 v12; // r8
  volatile signed __int32 *v13; // rax
  unsigned __int64 v14; // rcx
  volatile signed __int32 *i; // rbx
  unsigned __int8 v16; // dl
  int v18; // ecx

  v4 = (volatile signed __int32 *)(a1 + 48);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  InterruptTimeBias = *(unsigned int *)(a1 + 336);
  v11 = InterruptTimeBias + ((*(_DWORD *)(a1 + 136) >> 3) & 1);
  if ( !a2 )
  {
    v18 = 0;
    if ( a3 <= (unsigned int)InterruptTimeBias )
    {
      v18 = InterruptTimeBias - a3;
    }
    *(_DWORD *)(a1 + 336) = v18;
    if ( (_DWORD)InterruptTimeBias && !v18 )
    {
      goto LABEL_11;
    }
LABEL_22:
    LOBYTE(InterruptTimeBias) = CurrentIrql;
    KiReleaseProcessLockExclusive((struct _KPROCESS *)a1, InterruptTimeBias);
    return v11;
  }
  v12 = _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 3u);
  InterruptTimeBias = SharedUserData.InterruptTimeBias;
  if ( (*(_DWORD *)(a1 + 136) & 0x10) != 0 )
  {
    v13 = *(volatile signed __int32 **)v4;
    v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 72) - SharedUserData.InterruptTimeBias;
    while ( v13 != v4 )
    {
      *((_QWORD *)v13 - 64) += v14;
      v13 = *(volatile signed __int32 **)v13;
    }
  }
  if ( !v12 )
  {
    goto LABEL_22;
  }
LABEL_11:
  for ( i = *(volatile signed __int32 **)v4; i != v4; i = *(volatile signed __int32 **)i )
  {
    KiAcquireKobjectLockSafe(i - 6);
    v16 = *((_BYTE *)i + 34);
    *((_BYTE *)i + 34) = (a2 != 0 ? -5 : -3) & v16;
    if ( ((v16 & 2) != 0 || (v16 & 4) != 0) && (v16 & (unsigned __int8)(a2 != 0 ? 2 : 4)) == 0 )
    {
      _interlockedbittestandreset(i - 160, 0xEu);
      if ( !*((_BYTE *)i - 116) )
      {
        KiResumeThread((__int64)(i - 190), (__int64)CurrentPrcb, 0);
      }
    }
    _InterlockedAnd(i - 6, 0xFFFFFF7F);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return v11;
}
