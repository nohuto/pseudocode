/*
 * XREFs of MiReleaseCommitForResetPages
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     _tlgKeywordOn
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeSetEvent
 *     LOCK_ADDRESS_SPACE
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLockWorkingSetExclusive
 *     MiLogResetPagesCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     MiWalkResetCommitPages
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiReleaseCommitForResetPages(__int64 a1)
{
  __int64 *v2; // rax
  _QWORD *v3; // rsi
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *v5; // r12
  __int64 v6; // r15
  __int64 i; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  KIRQL v10; // al
  unsigned __int64 v11; // rcx
  KIRQL v12; // dl
  __int64 v13; // rax
  _KEVENT *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx

  KeForceAttachProcess((_KPROCESS *)a1, 0LL, 0);
  if ( (*(_DWORD *)(a1 + 1208) & 0xF) == 1 )
  {
    v2 = (__int64 *)&unk_140E37BE0;
    v3 = &unk_140E37BC8;
  }
  else
  {
    v2 = (__int64 *)(a1 + 1248);
    v3 = (_QWORD *)(a1 + 1224);
  }
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  v6 = *v2;
  if ( (*(_DWORD *)(*v2 + 48) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    for ( i = (__int64)MiGetFirstVad(a1); ; i = MiGetNextVad(v8) )
    {
      v8 = i;
      if ( !i )
      {
        break;
      }
      MiLockVad((__int64)CurrentThread, i);
      if ( MiIsVadEligibleForCommitRelease(v8) )
      {
        MiWalkResetCommitPages(v8);
      }
      MiUnlockVad((__int64)CurrentThread, v8);
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
  }
  v9 = _InterlockedExchange64((volatile __int64 *)(a1 + 1232), 0LL);
  if ( v9 )
  {
    MiReturnCommit(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198)), v9, 0);
  }
  v10 = MiLockWorkingSetExclusive(a1 + 1024);
  v11 = *(_QWORD *)(v6 + 32);
  v12 = v10;
  v13 = *v3;
  v14 = *(_KEVENT **)(v6 + 40);
  *(_QWORD *)(v6 + 40) = 0LL;
  if ( v11 <= v9 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = v11 - v9;
  }
  *(_QWORD *)(v6 + 32) = v15;
  *v5 = v9 + v13;
  MiUnlockWorkingSetExclusive(a1 + 1024, v12);
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    MiLogResetPagesCommitRelease(v16, a1, v9);
  }
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v14, 0, 0);
}
