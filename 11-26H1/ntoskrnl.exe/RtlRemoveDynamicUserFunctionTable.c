/*
 * XREFs of RtlRemoveDynamicUserFunctionTable
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlRemoveDynamicUserFunctionTable(__int64 a1)
{
  unsigned __int64 ULong64FromUser; // r15
  __int64 v3; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  int v5; // r12d
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *p_SwapListEntry; // rbx
  AutoBoost *v8; // rax
  AutoBoost *v9; // r14
  unsigned int *Blink; // r14
  unsigned int v11; // r8d
  unsigned int i; // edx
  unsigned int v13; // r12d
  unsigned int v16; // r15d
  _KPROCESS *Process; // [rsp+58h] [rbp+10h]

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  ULong64FromUser = RtlReadULong64FromUser(a1 + 48);
  v3 = RtlReadULong64FromUser(a1 + 40);
  v5 = v3;
  if ( v3 - ULong64FromUser >= 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  --CurrentThread->SpecialApcDisable;
  p_SwapListEntry = (unsigned __int64 *)&Process[3].SwapListEntry;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[3].SwapListEntry, 0LL, 0LL, v4);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Process[3].SwapListEntry, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(p_SwapListEntry, v8, (struct _KTHREAD *)p_SwapListEntry);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  Blink = (unsigned int *)Process[3].ReadyListHead.Blink;
  if ( Blink )
  {
    v11 = *Blink;
    for ( i = 1; i < v11; ++i )
    {
      if ( *(_QWORD *)&Blink[6 * i + 6] >= ULong64FromUser )
      {
        if ( *(_QWORD *)&Blink[6 * i + 6] != ULong64FromUser || Blink[6 * i + 8] != v5 - (_DWORD)ULong64FromUser )
        {
          break;
        }
        v16 = v11 - 1;
        if ( i != v11 - 1 )
        {
          memmove(&Blink[6 * i + 4], &Blink[4 * i + 10 + 2 * i], 24LL * (v11 - i - 1));
        }
        v13 = 0;
        *Blink = v16;
        goto LABEL_15;
      }
    }
  }
  v13 = -1073741569;
LABEL_15:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_SwapListEntry, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)p_SwapListEntry);
  }
  KeAbPostRelease((ULONG_PTR)p_SwapListEntry);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v13;
}
