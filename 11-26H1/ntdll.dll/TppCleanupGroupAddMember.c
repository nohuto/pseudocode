/*
 * XREFs of TppCleanupGroupAddMember
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TppAllocAlpcCompletion
 *     TppInitializeTimer
 *     TpSimpleTryPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall TppCleanupGroupAddMember(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *Value; // rbx
  _RTL_SRWLOCK **v3; // rdx

  Value = (_RTL_SRWLOCK *)a1[2].Value;
  RtlAcquireSRWLockExclusive(Value + 1);
  v3 = (_RTL_SRWLOCK **)Value[3].Value;
  if ( *v3 != &Value[2] )
  {
    __fastfail(3u);
  }
  a1[5].Value = (unsigned __int64)&Value[2];
  a1[6].Value = (unsigned __int64)v3;
  *v3 = a1 + 5;
  Value[3].Value = (unsigned __int64)&a1[5];
  RtlReleaseSRWLockExclusive(Value + 1);
}
