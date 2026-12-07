/*
 * XREFs of SmpReadySubSys
 * Callers:
 *     SmpHandleConnectionRequest
 * Callees:
 *     SmpDisposeSubSysSynch
 */

void __fastcall SmpReadySubSys(__int64 a1, _OWORD *a2)
{
  _RTL_SRWLOCK *v4; // rdi
  HANDLE *v5; // rcx

  v4 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (*(_DWORD *)(a1 + 64) & 0x1F));
  RtlAcquireSRWLockExclusive(v4 + 2);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    *(_OWORD *)(a1 + 48) = *a2;
  }
  else
  {
    *(_DWORD *)(a1 + 24) = *(_DWORD *)a2;
  }
  RtlReleaseSRWLockExclusive(v4 + 2);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = (HANDLE *)_InterlockedExchange64((volatile __int64 *)(a1 + 16), 0LL);
    if ( v5 )
    {
      if ( *(_DWORD *)v5 )
      {
        NtSetEvent(v5[1], 0LL);
      }
      else
      {
        SmpDisposeSubSysSynch(v5);
      }
    }
  }
  RtlWakeAllConditionVariable(&SmpSubSysReadyCondition);
}
