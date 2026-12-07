/*
 * XREFs of PoIssueCoalescingNotification
 * Callers:
 *     CmpIssueNewDirtyCallback
 *     PopCoalescingCallbackWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PoIssueCoalescingNotification(__int64 a1, int a2)
{
  signed __int64 *i; // rbx
  _EX_RUNDOWN_REF *v3; // rdi
  char v5; // [rsp+20h] [rbp-38h] BYREF
  __int16 v6; // [rsp+21h] [rbp-37h]
  char v7; // [rsp+23h] [rbp-35h]
  int v8; // [rsp+24h] [rbp-34h]
  __int64 v9; // [rsp+28h] [rbp-30h]

  v8 = a2;
  v6 = 0;
  v7 = 0;
  v9 = 0LL;
  v5 = *(_BYTE *)(a1 + 32);
  PfLockSharedAcquire((struct _KTHREAD *)&PopCoalRegistrationListLock);
  for ( i = (signed __int64 *)PopCoalRegistrationList;
        i != (signed __int64 *)&PopCoalRegistrationList;
        i = (signed __int64 *)*i )
  {
    v3 = ExReferenceCallBackBlock(i + 2);
    if ( v3 )
    {
      if ( *((_BYTE *)i - 16) != v5 )
      {
        guard_dispatch_icall_no_overrides((__int64)v3, &v5, v9);
      }
      ExDereferenceCallBackBlock(i + 2, v3);
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopCoalRegistrationListLock);
}
