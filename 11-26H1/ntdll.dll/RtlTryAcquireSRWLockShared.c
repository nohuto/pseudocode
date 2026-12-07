/*
 * XREFs of RtlTryAcquireSRWLockShared
 * Callers:
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     RtlQueryCriticalSectionOwner
 * Callees:
 *     RtlAbPostRelease
 *     RtlBackoff
 */

BOOLEAN RtlTryAcquireSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  int v1; // r11d
  PRTL_SRWLOCK v2; // r9
  char *v3; // r10
  char *SchedulerSharedDataSlot; // r8
  BOOLEAN v5; // bl
  unsigned int i; // ecx
  unsigned __int64 Value; // rax
  PRTL_SRWLOCK *v9; // rdx
  signed __int64 v10; // rcx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = SRWLock;
  v11 = 0;
  v3 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  v5 = 1;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v9 = (PRTL_SRWLOCK *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v9 )
      {
        v3 = &SchedulerSharedDataSlot[8 * i];
        *v9 = v2;
        break;
      }
    }
  }
  Value = _InterlockedCompareExchange64((volatile signed __int64 *)v2, 17LL, 0LL);
  if ( Value )
  {
    while ( (Value & 2) == 0 && ((Value & 1) == 0 || Value >> 4)
         || RtlpSrwLockAllowImplicitUpgrade != v1 && (Value & 1) == 0 )
    {
      v10 = (Value | 1) + 16;
      if ( (Value & 2) != 0 )
      {
        v10 = Value | 1;
      }
      if ( Value == _InterlockedCompareExchange64((volatile signed __int64 *)v2, v10, Value) )
      {
        return v5;
      }
      RtlBackoff(&v11);
      _m_prefetchw(v2);
      Value = v2->Value;
    }
    v5 = v1;
    RtlAbPostRelease((__int64)v2, v3);
  }
  return v5;
}
