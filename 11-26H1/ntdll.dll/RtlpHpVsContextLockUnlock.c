/*
 * XREFs of RtlpHpVsContextLockUnlock
 * Callers:
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsContextGetSlotInfo
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpVsContextLockUnlock(__int64 a1, int a2)
{
  __int64 v4; // rbx
  unsigned int SlotInfo; // ebp
  unsigned __int64 v6; // rdx
  _RTL_SRWLOCK *v7; // rcx
  unsigned __int16 v8[128]; // [rsp+20h] [rbp-138h] BYREF

  v4 = 0LL;
  SlotInfo = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, (__int64)v8);
  if ( SlotInfo )
  {
    do
    {
      v6 = (unsigned __int64)v8[2 * v4] << 6;
      if ( a2 )
      {
        v7 = (_RTL_SRWLOCK *)(v6 + a1 + 8);
        if ( a2 >= 2 )
        {
          v7->Value = 1LL;
        }
        if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
        {
          RtlReleaseSRWLockExclusive(v7);
        }
      }
      else if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + (v6 | 8)));
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < SlotInfo );
  }
}
