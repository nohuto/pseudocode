/*
 * XREFs of EdpProcessAppWork
 * Callers:
 *     EdpAuditNetworkAppEvtCallBack
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 */

__int64 EdpProcessAppWork()
{
  KIRQL i; // al
  __int64 v1; // rdi
  _QWORD *v2; // rax

  for ( i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock); ; i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock) )
  {
    OldIrql = i;
    if ( g_AuditAppWork.Flink == &g_AuditAppWork )
    {
      break;
    }
    v1 = qword_140230338;
    if ( *(struct _LIST_ENTRY **)qword_140230338 != &g_AuditAppWork
      || (v2 = *(_QWORD **)(qword_140230338 + 8), *v2 != qword_140230338) )
    {
      __fastfail(3u);
    }
    --g_AuditAppWorkItem;
    qword_140230338 = (__int64)v2;
    *v2 = &g_AuditAppWork;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    EdpWriteLogAndCacheAppInfo(*(_WORD **)(v1 - 16), *(_DWORD *)(v1 - 4), *(_DWORD *)(v1 - 8) == 6);
    EdppFreeAuditWorkItem((void *)(v1 - 16));
  }
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, i);
  return 0LL;
}
