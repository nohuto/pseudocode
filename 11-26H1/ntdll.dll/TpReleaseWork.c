/*
 * XREFs of TpReleaseWork
 * Callers:
 *     LdrpDetectDetour
 *     RtlpCtContextFree
 *     RtlpFcFreeChangeRegistration
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppRaiseInvalidParameter
 */

void TpReleaseWork(PTP_WORK Work)
{
  volatile int Flags; // eax
  volatile int v2; // eax
  volatile int v3; // ett
  void *ThreadPoolData; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Work
    || (Flags = Work->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    && ((ThreadPoolData = NtCurrentTeb()->ThreadPoolData) == 0LL
     || *(PTP_WORK *)(*(_QWORD *)ThreadPoolData + 240LL) != Work)
    || (__int64 (__fastcall **)(PVOID))Work->CleanupGroupMember.VFuncs != &TppWorkpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      return;
    }
LABEL_15:
    TppRaiseInvalidParameter();
    return;
  }
  _m_prefetchw(&Work->CleanupGroupMember.168);
  v2 = Work->CleanupGroupMember.Flags;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&Work->CleanupGroupMember.Flags, v2 | 0x10000, v2);
  }
  while ( v3 != v2 );
  if ( (v2 & 0x10000) != 0 )
  {
    goto LABEL_15;
  }
  if ( (v2 & 0x30000) == 0 )
  {
    Work->CleanupGroupMember.ReleaseCaller.ReturnAddress = retaddr;
    if ( _InterlockedExchangeAdd(&Work->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
    {
      ((void (*)(void))Work->CleanupGroupMember.VFuncs->Free)();
    }
  }
}
