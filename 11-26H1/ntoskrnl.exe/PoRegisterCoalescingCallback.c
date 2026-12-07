/*
 * XREFs of PoRegisterCoalescingCallback
 * Callers:
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     PopCoalescingInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PoRegisterCoalescingCallback(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  char *Pool2; // rbx
  __int64 result; // rax
  _QWORD *v10; // rcx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'bCoP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 2) = Pool2;
  *((_QWORD *)Pool2 + 1) = PopCoalescingCallback;
  *((_QWORD *)Pool2 + 5) = a4;
  *((_QWORD *)Pool2 + 3) = a1;
  *(_QWORD *)Pool2 = 0LL;
  Pool2[32] = a2 != 0;
  if ( !ExCompareExchangeCallBack((signed __int64 *)Pool2 + 8, (_EX_RUNDOWN_REF *)Pool2, 0LL) )
  {
    return 3221225485LL;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCoalRegistrationListLock);
  v10 = off_140E073C8;
  if ( *(_UNKNOWN ***)off_140E073C8 != &PopCoalRegistrationList )
  {
    __fastfail(3u);
  }
  *((_QWORD *)Pool2 + 7) = off_140E073C8;
  *((_QWORD *)Pool2 + 6) = &PopCoalRegistrationList;
  *v10 = Pool2 + 48;
  off_140E073C8 = Pool2 + 48;
  PopReleaseRwLock((signed __int64 *)&PopCoalRegistrationListLock);
  result = 0LL;
  *a3 = Pool2;
  return result;
}
