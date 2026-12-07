/*
 * XREFs of RtlRcuReadLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpRcuCurrentThreadData
 */

void RtlRcuReadLock(PRTL_RCU_STATE State, PRTL_RCU_COOKIE Cookie)
{
  _DWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rax
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  v4 = RtlpRcuCurrentThreadData((__int64)State, 1);
  *Cookie = (ULONG_PTR)v4;
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    *v5 = v6 + 1;
    if ( v6 )
    {
      if ( v6 == -1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v5[2] = *((_QWORD *)State + 2) & 0xFFFFFFFFFFFFFFFEuLL;
      _InterlockedOr(v7, 0);
    }
  }
  else
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)State + 15);
  }
}
