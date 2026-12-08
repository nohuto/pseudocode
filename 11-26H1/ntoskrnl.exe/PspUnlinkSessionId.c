/*
 * XREFs of PspUnlinkSessionId
 * Callers:
 *     PspReleaseReferenceToSession
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 *     RtlAvlRemoveNode
 */

_QWORD *__fastcall PspUnlinkSessionId(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  _QWORD *v5; // rcx

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive(CurrentThread);
  v3 = a1 + 80;
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 8) != v3 || (v5 = *(_QWORD **)(a1 + 88), *v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&PspSessionIdNodes, a1 + 96);
  }
  return PspUnlockProcessListExclusive(CurrentThread);
}
