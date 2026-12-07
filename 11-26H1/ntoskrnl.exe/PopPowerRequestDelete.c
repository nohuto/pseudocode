/*
 * XREFs of PopPowerRequestDelete
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PoDestroyReasonContext
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerRequestClose
 *     PopPowerRequestTableDeleteEntry
 *     PopReleaseRwLock
 *     PopUmpoSendPowerMessage
 *     PopUmpoSendPowerRequestOverrideCleanup
 *     PsReleaseProcessWakeCounter
 *     SleepstudyHelperDestroyBlocker
 *     TtmIsEnabled
 *     TtmNotifySessionPowerRequestDeleted
 */

void __fastcall PopPowerRequestDelete(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx
  int v6; // ecx
  KSPIN_LOCK *v7; // rcx
  int Src[22]; // [rsp+20h] [rbp-58h] BYREF

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v3 = *(_QWORD **)(a1 + 8), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v4 = 0LL;
  *(_QWORD *)(v2 + 8) = v3;
  v5 = *(void **)(a1 + 136);
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'rPoP');
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    v4 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v6 = *(_DWORD *)(a1 + 36);
  --PopPowerRequestObjectCount;
  PopPowerRequestTableDeleteEntry(v6);
  PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
  if ( v4 )
  {
    PsReleaseProcessWakeCounter(v4, a1);
  }
  PoDestroyReasonContext(*(_QWORD **)(a1 + 96));
  v7 = *(KSPIN_LOCK **)(a1 + 160);
  if ( v7 )
  {
    SleepstudyHelperDestroyBlocker(v7);
  }
  PopDiagTracePowerRequestClose(a1);
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( TtmIsEnabled() )
    {
      TtmNotifySessionPowerRequestDeleted(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 36));
    }
    if ( PopPowerRequestNotificationsEnabled )
    {
      memset_0(Src, 0, 0x48uLL);
      Src[2] = *(_DWORD *)(a1 + 36);
      Src[0] = 17;
      PopUmpoSendPowerMessage(Src, 0x48uLL, 0, 0LL);
    }
  }
  if ( !*(_BYTE *)(a1 + 152) )
  {
    PopUmpoSendPowerRequestOverrideCleanup(a1);
  }
}
