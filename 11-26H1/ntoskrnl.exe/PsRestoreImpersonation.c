/*
 * XREFs of PsRestoreImpersonation
 * Callers:
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpStartCLFSLog
 *     NtCreateUserProcess
 *     NtOpenThreadTokenEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     PspWriteTebImpersonationInfo
 *     PsReferenceSiloContext
 *     SeQueryTokenTrustLink
 */

void __stdcall PsRestoreImpersonation(PETHREAD Thread, PSE_IMPERSONATION_STATE ImpersonationState)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v4; // rdi
  __int64 Token; // rbx
  signed __int8 v6; // r13
  void *v9; // r12
  __int64 v10; // rcx
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r15
  struct _KTHREAD *v14; // r15
  bool v15; // zf
  struct _KTHREAD *v16; // [rsp+60h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  Token = (__int64)ImpersonationState->Token;
  v6 = 0;
  v16 = 0LL;
  v9 = 0LL;
  if ( ImpersonationState->Token )
  {
    if ( SeQueryTokenTrustLink(Token) )
    {
      Token = SeQueryTokenTrustLink(v10);
      PsReferenceSiloContext((PVOID)Token);
      v16 = (struct _KTHREAD *)ImpersonationState->Token;
    }
    v4 = Token & 0xFFFFFFFFFFFFFFF8uLL | (ImpersonationState->EffectiveOnly != 0 ? 4 : 0) | (unsigned __int64)(ImpersonationState->Level & 3);
  }
  --CurrentThread->SpecialApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&Thread[1].WaitBlockList, 0LL, 0LL, v2);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Thread[1].WaitBlockList, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Thread[1].WaitBlockList, v11, (PETHREAD)((char *)Thread + 1424));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v14 = Thread[1].WaitBlock[1].Thread;
    v9 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  else
  {
    v14 = 0LL;
  }
  if ( ImpersonationState->Token )
  {
    Thread[1].WaitBlock[1].Thread = v16;
    *($C17738AB0CB82571272AB983E999EC72 *)((char *)&Thread[1].116 + 4) = ($C17738AB0CB82571272AB983E999EC72)v4;
    if ( ImpersonationState->CopyOnOpen )
    {
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x100u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFEFF);
    }
    _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 8u);
  }
  else
  {
    v6 = _interlockedbittestandreset((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 3u);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Thread[1].WaitBlockList, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&Thread[1].WaitBlockList);
  }
  KeAbPostRelease((ULONG_PTR)&Thread[1].WaitBlockList);
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
    if ( v14 )
    {
      ObfDereferenceObject(v14);
    }
    if ( v6 )
    {
      PspWriteTebImpersonationInfo((__int64)Thread, (__int64)CurrentThread);
    }
  }
}
