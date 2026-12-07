/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z
 *     ?_lambda_invoker_cdecl_@_lambda_1ad7ecfab602a777ecf020873216a663_@@CA@PEAX@Z
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  void (__fastcall *v6)(__int64); // rbp
  __int64 v7; // r15
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  __int64 v9; // rax

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    while ( v5 < v4 )
    {
      DebugInfo = lpCriticalSection[1].DebugInfo;
      v9 = 2 * v5++;
      if ( *((_QWORD *)&DebugInfo->Type + v9) )
      {
        v7 = *((_QWORD *)&DebugInfo->CriticalSection + v9);
        v6 = (void (__fastcall *)(__int64))*((_QWORD *)&DebugInfo->Type + v9);
        break;
      }
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    if ( v6 )
    {
      v6(v7);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
}
